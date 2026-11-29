Alternativa: c) 5

Como op é igual a 2, o switch salta diretamente para o case 2, somando 2 à variável t (que passa a valer 2). Como não há comando break no case 2, ocorre o efeito fall-through (queda livre): o código continua executando o case 3, somando mais 3 a t (totalizando 5), até encontrar o break que encerra o bloco.