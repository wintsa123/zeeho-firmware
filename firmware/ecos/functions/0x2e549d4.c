// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e54a60，按多分支选择处理路径。
// 名称：FUN_ram_02e549d4
// 地址：0x2e549d4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e549d4(int param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  bVar1 = (byte)(_DAT_ram_9c001f58 >> 0x18);
  if (param_1 == 2) {
    uVar2 = (ushort)bVar1;
  }
  else {
    if (param_1 == 0xffff) {
      uVar3 = (uint)(short)(bVar1 & 7);
      if ((_DAT_ram_9c001f58 >> 0x15 & 7) != uVar3) {
        return 0xfffffff8;
      }
      goto LAB_ram_02e54a60;
    }
    if (param_1 != 1) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_MicOpGain");
      FUN_ram_02e6869e("invalid mic channel index\n");
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
    uVar2 = (ushort)(_DAT_ram_9c001f58 >> 0x15);
  }
  uVar3 = (uint)(short)(uVar2 & 7);
LAB_ram_02e54a60:
  switch(uVar3) {
  case 1:
    uVar4 = 0x41f00000;
    break;
  case 2:
    uVar4 = 0x41dc0000;
    break;
  case 3:
    uVar4 = 0x41a80000;
    break;
  case 4:
    uVar4 = 0x41400000;
    break;
  case 5:
    uVar4 = 0x41100000;
    break;
  case 6:
    uVar4 = 0;
    break;
  case 7:
    uVar4 = 0xbf800000;
    break;
  default:
    uVar4 = 0x42200000;
  }
  *param_2 = uVar4;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
