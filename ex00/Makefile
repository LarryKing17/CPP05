# Nom du programme final
NAME        = bureaucrat

# Commandes et drapeaux
CC          = c++
CFLAGS      = -Wall -Wextra -Werror -std=c++98
RM          = rm -rf

# Fichiers sources et objets
SRCS        = main.cpp Bureaucrat.cpp
OBJS        = $(SRCS:.cpp=.o)

# Couleurs pour le terminal (optionnel mais sympa)
GREEN       = \033[0;32m
RED         = \033[0;31m
RESET       = \033[0m

# Règle principale
all: $(NAME)

# Compilation de l'exécutable
$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(GREEN)Compilation de $(NAME) terminée !$(RESET)"

# Compilation des fichiers .o
%.o: %.cpp Bureaucrat.hpp
	@$(CC) $(CFLAGS) -c $< -o $@

# Nettoyage des fichiers objets
clean:
	@$(RM) $(OBJS)
	@echo "$(RED)Fichiers objets supprimés.$(RESET)"

# Nettoyage complet
fclean: clean
	@$(RM) $(NAME)
	@echo "$(RED)Exécutable supprimé.$(RESET)"

# Re-compiler de zéro
re: fclean all

# Évite les conflits avec des fichiers portant le même nom que les règles
.PHONY: all clean fclean re