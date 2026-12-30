#pragma once
#include <gtkmm.h>
#include <map>

#include "type.h"
#include "games.h"
#include "tools.h"
#include "ball.h"

int test_window(int argc, char* argv[]);

class DisplayGame : public Gtk::Window {

public:
  DisplayGame() { init_gui(); }
  DisplayGame(Games& game_draw_);
  ~DisplayGame() = default;

private:
  Games* game_draw;
  Gtk::Box main_box, button_box, infos_box, menu_box, game_box;
  Gtk::DrawingArea game_area;
  std::map<graphical::ButtonId, Gtk::Button> buttons;
  std::map<graphical::InfoId, Gtk::Label> infos;

  void init_gui();

  void button_clicked(graphical::ButtonId id);
  void save_button_clicked();
  void exit_button_clicked();
  void Open_button_clicked();
  void Restart_button_clicked();
  void Start_button_clicked();
  void Step_button_clicked();
  void Stop_button_clicked();

  void set_info();
  void draw_color(graphical::Color color) const;
  void draw_ball(const Cairo::RefPtr<Cairo::Context>& cr, const Ball& ball) const;
  void draw_balls() const;

  template <typename T>
  Vec2<T> convert_coord(const Vec2<T>& pos) const;
};