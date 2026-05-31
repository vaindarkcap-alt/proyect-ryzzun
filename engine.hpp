#pragma once

struct Box {
  float x;
  float y;
  float width;
  float height;
};

bool CheckCollisionBoxs(Box box1, Box box2);