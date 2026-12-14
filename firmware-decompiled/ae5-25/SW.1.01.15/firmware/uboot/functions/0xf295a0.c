// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00f19ce4、FUN_00f26f54、FUN_00f26f80、FUN_00f26094，使用字符串 "[TCON]unsupport gpio range "，并访问全局量 DAT_00f5b6dc，按多分支选择处理路径。
// 名称：FUN_00f295a0
// 地址：0xf295a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f295a0(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  if (0x49 < param_1) {
    FUN_00f19ce4("[TCON]unsupport gpio range\n");
    return 0;
  }
  switch((byte)(&DAT_00f5b6dc)[param_1 * 8] - 0x47) {
  case 0:
    iVar4 = 3;
    break;
  default:
    FUN_00f19ce4("[TCON]undefined gpio:%d\n",param_1,param_3,
                 (byte)(&DAT_00f5b6dc)[param_1 * 8] - 0x47,param_1);
    iVar4 = 0;
    break;
  case 2:
    iVar4 = 0x10;
    iVar3 = 0xf;
    goto LAB_00f29694;
  case 5:
    switch(*(undefined4 *)(&DAT_00f5b6e0 + param_1 * 8)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      FUN_00f26f54((int)&uStack_14 + 3);
      break;
    case 8:
    case 9:
      FUN_00f26f80((int)&uStack_14 + 3);
      break;
    default:
      uStack_14 = CONCAT13(0xff,(int3)param_2);
      FUN_00f19ce4("[TCON]undefined LVDS pin");
    }
    goto LAB_00f29670;
  case 6:
    FUN_00f26094((int)&uStack_14 + 3);
LAB_00f29670:
    return uStack_14 >> 0x18;
  }
  iVar3 = 0;
LAB_00f29694:
  uVar1 = *(uint *)(&DAT_00f5b6e0 + param_1 * 8) >> 4;
  uVar2 = 1 << (*(uint *)(&DAT_00f5b6e0 + param_1 * 8) & 0xf);
  if ((*(uint *)((iVar4 + uVar1 + 0x40) * 4 + -0x64000000) & uVar2) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 2;
  }
  return iVar4 + (uint)((*(uint *)((iVar3 + uVar1 + 0x40) * 4 + -0x64000000) & uVar2) != 0);
}
