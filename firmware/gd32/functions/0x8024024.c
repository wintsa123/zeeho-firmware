// 功能：配置就绪时返回十六字节记录，并检查数据是否为全零或全 0xff。
// 名称：FUN_08024024
// 地址：0x8024024
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08024024(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  char *pcVar5;
  char *pcVar6;

  uVar3 = _DAT_20007a44;
  uVar2 = _DAT_20007a40;
  uVar1 = _DAT_20007a3c;
  if (DAT_200056a4 != '\0') {
    *param_1 = _DAT_20007a38;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    pcVar6 = (char *)((int)param_1 + -1);
    bVar4 = 0;
    pcVar5 = pcVar6;
    do {
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 == '\0') {
        bVar4 = bVar4 + 1;
      }
    } while (pcVar5 != (char *)((int)param_1 + 0xf));
    if (bVar4 < 0x10) {
      bVar4 = 0;
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == -1) {
          bVar4 = bVar4 + 1;
        }
      } while (pcVar6 != (char *)((int)param_1 + 0xf));
      return bVar4 < 0x10;
    }
  }
  return false;
}
