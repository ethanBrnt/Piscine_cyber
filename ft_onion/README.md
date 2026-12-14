# Ft_onion (Cybersecurity)

Service web statique Nginx exposé sur le réseau Tor (Hidden Service v3) et administrable via SSH, conteneurisé sous Docker.

## Prérequis

- Docker (exécutable sans `sudo`)
- Tor Browser pour tester l'adresse `.onion`

## Utilisation

### 1. Build et lancement
``` bash
docker build -t tor-image .

docker run -d -p 8080:80 -p 4243:4242 -e SSH_PASS="<ton_mdp>" --name tor-server tor-image
```

### 2. Récupération de l'adresse .onion et tests
``` bash
# Afficher l'URL .onion générée
docker exec tor-server cat /var/lib/tor/hidden_service/hostname

# Tester l'accès HTTP local, SSH et shell interne
curl -I http://localhost:8080
ssh -p 4243 onionuser@localhost
docker exec -it tor-server /bin/bash
```

### 3. Nettoyage
``` bash
docker stop tor-server && docker rm tor-server && docker rmi tor-image:latest
```
