# Piscine Cybersécurité — École 42

Ensemble de projets pratiques couvrant la sécurité applicative, l'analyse de métadonnées, la cryptographie appliquée, l'anonymisation réseau et le reverse engineering.

### Modules réalisés

| Module | Domaine | Description & Choix Techniques | Stack |
| :--- | :--- | :--- | :--- |
| **Arachnida** | OSINT & Métadonnées | Scraper web récursif (`Spider.py`) avec déduplication par empreinte **SHA-256** et inspecteur/éditeur graphique de métadonnées EXIF (`scorpion.py`). | <kbd>Python</kbd> <kbd>BeautifulSoup</kbd> <kbd>Pillow</kbd> <kbd>CustomTkinter</kbd> |
| **ft_otp** | Cryptographie | Générateur CLI de mots de passe à usage unique temporels (**RFC 6238 / TOTP**) avec stockage chiffré des clés secrètes (**AES-GCM**) et génération de QR codes. | <kbd>Go</kbd> <kbd>AES-GCM</kbd> <kbd>RFC 6238</kbd> <kbd>CLI</kbd> |

### Utilisation rapide

```bash
# Exemple : Arachnida (extraction d'images et inspection EXIF)
python3 Spider.py -r -l 3 https://exemple.org
python3 scorpion.py image.jpg

```
