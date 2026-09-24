typedef unsigned char u8;
typedef unsigned int u32;

extern u8 sFieldCameraWork1[];
extern void move_tilemap_camera_to_upper_left_corner_(void *cameraOffset);

void coords8_add(u8 *coords, u32 x, u32 y)
{
    coords[0] += x;
    coords[1] += y;
}

void move_tilemap_camera_to_upper_left_corner(void)
{
    move_tilemap_camera_to_upper_left_corner_(sFieldCameraWork1);
}
