// 功能：实现 thunk_FUN_00f2946c：处理相关业务逻辑；调用 FUN_00f19ce4，使用字符串 "[TCON]unsupport gpio range "，并访问全局量 LAB_00f29518，按多分支选择处理路径。
// 名称：thunk_FUN_00f2946c
// 地址：0xf22138
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00f2946c(uint param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (0x49 < param_1) {
    pcVar2 = "[TCON]unsupport gpio range\n";
LAB_00f29518:
    FUN_00f19ce4(pcVar2);
    return;
  }
  switch((&DAT_00f5b6dc)[param_1 * 8]) {
  case 0x47:
    iVar5 = 3;
    break;
  default:
    FUN_00f19ce4("[TCON]undefined gpio:%d\n",param_1);
    iVar5 = 0;
    break;
  case 0x49:
    iVar5 = 0x10;
    iVar4 = 0xf;
    goto LAB_00f29548;
  case 0x4c:
    switch(*(undefined4 *)(&DAT_00f5b6e0 + param_1 * 8)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      _DAT_9c0001ac = (param_2 & 7 | 0x70000) << 7;
      return;
    case 8:
    case 9:
      _DAT_9c0001ac = (param_2 & 7 | 0x70000) << 10;
      return;
    default:
      pcVar2 = "[TCON]undefined LVDS pin";
    }
    goto LAB_00f29518;
  case 0x4d:
    _DAT_9c150098 = _DAT_9c150098 & 0xf8ffffff | (param_2 & 7) << 0x18;
    return;
  }
  iVar4 = 0;
LAB_00f29548:
  uVar1 = *(uint *)(&DAT_00f5b6e0 + param_1 * 8) >> 4;
  uVar3 = *(uint *)(&DAT_00f5b6e0 + param_1 * 8) & 0xf;
  *(uint *)((iVar4 + uVar1 + 0x40) * 4 + -0x64000000) = (param_2 & 1 | 0x10000) << uVar3;
  *(uint *)((iVar5 + uVar1 + 0x40) * 4 + -0x64000000) = ((param_2 & 3) >> 1 | 0x10000) << uVar3;
  return;
}
