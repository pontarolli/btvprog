# BTVPROG — Programação (livro)

Livro da disciplina **Programação (BTVPROG)** do Técnico em Automação Industrial
(IFSP), feito com [Quarto](https://quarto.org) e publicado no GitHub Pages.

## Visualizar localmente

```bash
quarto preview
```

## Publicar no GitHub Pages

1. Crie um repositório no GitHub e envie o conteúdo desta pasta para a branch `main`.
2. No repositório: **Settings → Pages → Build and deployment → Source: GitHub Actions**.
3. A cada `push` na `main`, o workflow `.github/workflows/publish.yml` renderiza
   o livro e publica em `https://<usuario>.github.io/<repositorio>/`.

## Estrutura

- `_quarto.yml` — configuração do livro e índice dos capítulos;
- `index.qmd` — página inicial;
- `capitulos/` — um arquivo por aula (`a01.qmd` … `a24.qmd`) e apêndices.
