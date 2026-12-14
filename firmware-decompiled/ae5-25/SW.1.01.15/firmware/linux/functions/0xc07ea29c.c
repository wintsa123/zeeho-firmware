// 功能：解析 video= 启动参数：识别 ofonly 置位只使用设备树显示标志；无冒号时保存全局视频参数，有冒号时依次登记到最多 32 项的视频选项表。
// 名称：video_setup
// 地址：0xc07ea29c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 video_setup(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;

  if (param_1 == (char *)0x0) {
    return 1;
  }
  if (*param_1 != '\0') {
    iVar1 = strncmp(param_1,"ofonly",6);
    if (iVar1 == 0) {
      DAT_c0800b58 = 1;
    }
    else {
      pcVar2 = strchr(param_1,0x3a);
      if (pcVar2 == (char *)0x0) {
        _DAT_c0848168 = param_1;
      }
      else {
        iVar1 = 0;
        piVar3 = &DAT_c0800b5c;
        do {
          if (*piVar3 == 0) {
            (&DAT_c0800b5c)[iVar1] = param_1;
            return 1;
          }
          iVar1 = iVar1 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar1 != 0x20);
      }
    }
  }
  return 1;
}
