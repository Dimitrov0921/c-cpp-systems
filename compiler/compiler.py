
import re
import sys
import os

source_re = r"int main\s*\(\s*\)\s*{\s*return\s+(?P<ret>[0-9]+)\s*;\s*}"

assembly_format="""
    .globl main
main:
	movl	$2, %eax
	ret
"""

source_file=sys.argv[1]
assembly_file=os.path.splitext(source_file)[0] + ".s"

with open(source_file, 'r') as infile, open(assembly_file, 'w') as outfile:
    source=infile.read().strip()
    match=re.match(source_re, source)

    retval=match.group('ret')
    outfile.write(assembly_format.format(retval))



def lex(source_code):
    token_specification = [
        ('KEYWORD',   r'\b(int|return)\b'),
        ('IDENT',     r'[a-zA-Z_]\w*'),
        ('INT',       r'[0-9]+'),
        ('LPAREN',    r'\('),
        ('RPAREN',    r'\)'),
        ('LBRACE',    r'\{'),
        ('RBRACE',    r'\}'),
        ('SEMICOLON', r';'),
        ('SKIP',      r'[ \t\n\r]+'),
        ('MISMATCH',  r'.'),
    ]
    
    master_pattern = '|'.join(f'(?P<{name}>{pattern})' for name, pattern in token_specification)
    
    tokens = []
    for match in re.finditer(master_pattern, source_code):
        kind = match.lastgroup
        value = match.group(kind)
        
        if kind == 'SKIP':
            continue
        elif kind == 'MISMATCH':
            tokens.append((kind, value))
        else:
            tokens.append((kind, value))
            
    return tokens

if __name__ == '__main__':
    if len(sys.argv) < 2:
        print("Usage: python3 compiler.py <source_file.c>")
        sys,exit(1)
    source_file = sys.argv[1]
    with open(source_file, 'r') as infile:
        source_code= infile.read()
    token_list = lex(source_code)
    print("--- GENERATED TOKENS ---")
    for token in token_list:
        print(token)

