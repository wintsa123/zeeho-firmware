// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02ddbf5a，按多分支选择处理路径，使用常量 0x1000000、0x2000000、0x8000，返回处理结果。
// 名称：FUN_ram_02ddbee4
// 地址：0x2ddbee4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02ddbee4(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_gp;

  switch(param_1) {
  case 0x22:
    uVar2 = 0x1000000;
    break;
  case 0x23:
    uVar2 = _DAT_ram_9c00af04 & 0x2000000;
    uVar1 = _DAT_ram_9c00af04 & 0x8000;
    goto LAB_ram_02ddbf5a;
  case 0x24:
    uVar2 = 0x4000000;
    break;
  case 0x25:
    uVar2 = 0x8000000;
    break;
  case 0x26:
    uVar2 = 0x40000000;
    break;
  case 0x27:
    uVar2 = _DAT_ram_9c00af04 & 0x80000000;
    if ((*(uint *)(unaff_gp + 0x1f710) & 0x7fffffff) == 6) {
      uVar1 = ~*(uint *)(unaff_gp + 0x1f710) >> 0x1f;
    }
    else {
      uVar1 = 0;
    }
    goto LAB_ram_02ddbf5a;
  default:
    return 1;
  }
  uVar2 = uVar2 & _DAT_ram_9c00af04;
  uVar1 = 1;
LAB_ram_02ddbf5a:
  if (uVar2 != 0) {
    uVar1 = 0;
  }
  return uVar1;
}
