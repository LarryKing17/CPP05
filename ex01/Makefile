NAME        = form_up
CC          = c++
CFLAGS      = -Wall -Wextra -Werror -std=c++98
RM          = rm -rf

# Ajout de Form.cpp ici
SRCS        = main.cpp Bureaucrat.cpp Form.cpp
OBJS        = $(SRCS:.cpp=.o)

# Couleurs
GREEN       = \033[0;32m
RED         = \033[0;31m
RESET       = \033[0m

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(GREEN)Compilation de $(NAME) terminée !$(RESET)"

# On ajoute Form.hpp aux dépendances pour plus de sécurité
%.o: %.cpp Bureaucrat.hpp Form.hpp
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(RM) $(OBJS)
	@echo "$(RED)Fichiers objets supprimés.$(RESET)"

fclean: clean
	@$(RM) $(NAME)
	@echo "$(RED)Exécutable supprimé.$(RESET)"

re: fclean all

.PHONY: all clean fclean re