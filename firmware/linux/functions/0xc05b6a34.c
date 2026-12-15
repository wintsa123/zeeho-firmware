// 功能：判断当前光盘是否为音频盘：调用 cdrom_count_tracks 后检查音频轨道计数。
// 名称：check_for_audio_disc.part.0
// 地址：0xc05b6a34
// 组件：Linux
// 反编译器：Ghidra 12.2

int check_for_audio_disc_part_0(int *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_14;

  if ((*(code **)(param_2 + 8) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_2 + 8))(param_1,0x7fffffff), iVar1 == 2)) {
    if ((-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x1f)) ||
       (((-1 < param_1[8] << 0x1f || (iVar1 = (**(code **)(param_2 + 0x14))(param_1,0), iVar1 != 0))
        || (iVar1 = (**(code **)(param_2 + 8))(param_1,0x7fffffff), iVar1 - 1U < 2)))) {
      return -0x7b;
    }
    if (iVar1 != 4) {
      return -5;
    }
  }
  cdrom_count_tracks(param_1,auStack_24);
  if ((iStack_14 == 0) && (iStack_20 == 0)) {
    iStack_14 = -0x7c;
  }
  return iStack_14;
}
