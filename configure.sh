
# Запуск tigervnc
tigervncserver -kill :2
tigervncserver -localhost no :2

# Активация окружения
cd ~/amur-testbed
. .venv/bin/activate

# запуск сервера
python3 run.py --ip localhost:8080
