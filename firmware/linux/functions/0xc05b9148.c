// 功能：在 USB 设备配置中按接口号与 altsetting 号查找对应接口备用设置，找不到时打印调试信息。
// 名称：usb_find_alt_setting
// 地址：0xc05b9148
// 组件：Linux
// 反编译器：Ghidra 12.2

int * usb_find_alt_setting(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  if (param_1 != 0) {
    if (*(byte *)(param_1 + 4) == 0) {
      return (int *)0x0;
    }
    piVar4 = (int *)(param_1 + 0xcc);
    uVar3 = 0;
    while( true ) {
      piVar4 = piVar4 + 1;
      piVar2 = (int *)*piVar4;
      uVar3 = uVar3 + 1;
      if (*(byte *)((int)piVar2 + 10) == param_2) break;
      if (*(byte *)(param_1 + 4) == uVar3) {
        return (int *)0x0;
      }
    }
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar2 != 0) {
      iVar5 = 0;
      piVar4 = piVar2;
      do {
        pbVar1 = (byte *)((int)piVar4 + 0xb);
        piVar4 = piVar4 + 7;
        if (*pbVar1 == param_3) {
          return piVar2 + iVar5 * 7 + 2;
        }
        iVar5 = iVar5 + 1;
      } while (*piVar2 != iVar5);
    }
    printk(&DAT_c07709c0,param_3,param_2,*(undefined1 *)(param_1 + 5),param_4);
  }
  return (int *)0x0;
}
