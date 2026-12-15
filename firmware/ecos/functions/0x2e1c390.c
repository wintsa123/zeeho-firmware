// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_ram_02e6869e，使用字符串 "default "，并访问全局量 LAB_ram_02e1c474，按多分支选择处理路径。
// 名称：FUN_ram_02e1c390
// 地址：0x2e1c390
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1c390(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  pcVar3 = *(char **)(unaff_gp + 0x1f810);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar4 = (int)*pcVar3;
  uVar5 = param_1 * (uint)(param_1 < iVar4) | iVar4 * (uint)(iVar4 <= param_1);
  if (uVar5 == *(uint *)(unaff_gp + 0x1f814)) {
    if (*(int *)(unaff_gp + 0x1f860) != -1) {
      *(undefined4 *)(unaff_gp + 0x1ff68) = *(undefined4 *)(pcVar3 + uVar5 * 0x20 + 8);
      return 2;
    }
  }
  else if (*(int *)(unaff_gp + 0x1f860) != -1) {
    *(undefined4 *)(unaff_gp + 0x1f860) = 0xffffffff;
  }
  *(uint *)(unaff_gp + 0x1f814) = uVar5;
  uVar1 = *(undefined4 *)(pcVar3 + uVar5 * 0x20 + 8);
  *(undefined4 *)(unaff_gp + 0x1ff68) = uVar1;
  switch(uVar1) {
  case 0:
    pcVar2 = FUN_ram_02e185aa;
    break;
  case 1:
    pcVar2 = FUN_ram_02e18b84;
    break;
  case 2:
    pcVar2 = FUN_ram_02e1890c;
    break;
  case 3:
    pcVar2 = FUN_ram_02e18e3e;
    break;
  case 4:
    pcVar2 = FUN_ram_02e1915a;
    break;
  case 5:
    pcVar2 = FUN_ram_02e1b006;
    break;
  case 6:
    pcVar2 = FUN_ram_02e1a2c2;
    break;
  default:
    pcVar3 = "default\n";
LAB_ram_02e1c474:
    FUN_ram_02e6869e(pcVar3);
    *(undefined1 *)(unaff_gp + 0x1f808) = 2;
    return 0xffffffff;
  case 8:
    *(code **)(unaff_gp + 0x1f854) = FUN_ram_02e192d6;
    *(undefined4 *)(unaff_gp + 0x1f850) = 0;
    return 0;
  case 0xffffffff:
    pcVar3 = "EXTSUBT_UNKNOWN\n";
    goto LAB_ram_02e1c474;
  }
  *(code **)(unaff_gp + 0x1f854) = pcVar2;
  return 0;
}
