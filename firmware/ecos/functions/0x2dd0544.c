// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dd060c、LAB_ram_02dd05d6，按多分支选择处理路径，读写参数对象字段，使用常量 0x56c、0x25200、0x54600。
// 名称：FUN_ram_02dd0544
// 地址：0x2dd0544
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd0544(undefined4 param_1,int param_2,uint *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 2;
  if (*(int *)(param_2 + 0x56c) != 0) {
    iVar5 = 1;
  }
  switch(*(undefined1 *)(param_2 + 0x18)) {
  case 9:
  case 10:
    iVar2 = 0;
    uVar4 = 0x25200;
    break;
  case 0xb:
    iVar2 = 0;
    uVar4 = 0x54600;
    break;
  case 0xc:
  case 0xd:
  case 0x14:
    iVar2 = 0;
    uVar4 = 0xdec00;
    break;
  default:
    iVar2 = -1;
    goto LAB_ram_02dd060c;
  case 0x15:
    uVar4 = 0x1bd000;
    goto LAB_ram_02dd05d6;
  case 0x16:
  case 0x1e:
    iVar2 = 0;
    uVar4 = 0x2f7600;
    break;
  case 0x1f:
    uVar4 = 0x697000;
LAB_ram_02dd05d6:
    iVar2 = 0;
    uVar4 = uVar4 | 0x800;
    break;
  case 0x20:
    iVar2 = 0;
    uVar4 = 0x780000;
    break;
  case 0x28:
  case 0x29:
switchD_ram_02dd0578_caseD_28:
    iVar2 = 0;
LAB_ram_02dd060c:
    uVar4 = 0xc00000;
    break;
  case 0x2a:
    cVar1 = *(char *)(param_2 + 4);
    if ((((cVar1 != 'd') && (cVar1 != 'n')) && (cVar1 != 'z')) && (cVar1 != -0xc))
    goto switchD_ram_02dd0578_caseD_28;
    iVar2 = 0;
    uVar4 = 0xcc0000;
    break;
  case 0x32:
    iVar2 = -1;
    uVar4 = 0x286e000;
    break;
  case 0x33:
    iVar2 = -1;
    uVar4 = 0x4380000;
  }
  if (1 < param_4) {
    return;
  }
  uVar4 = uVar4 / ((*(byte *)(param_2 + 0x569) + 1) * (*(byte *)(param_2 + 0x568) + 1) * iVar5 *
                  0x180);
  uVar4 = uVar4 * (uVar4 < 0x10) | (uint)(0xf < uVar4) * 0x10;
  if ((*(int *)(param_2 + 0x584) == 0) || (*(int *)(param_2 + 0x5d8) == 0)) {
    uVar3 = (uint)*(byte *)(param_2 + 0x560);
    if (iVar2 == -1) {
      if (param_4 == 0) {
        uVar4 = 4;
        if (uVar3 < 5) goto LAB_ram_02dd0676;
      }
      else {
LAB_ram_02dd066e:
        uVar4 = 1;
        if (uVar3 < 2) goto LAB_ram_02dd0676;
      }
      uVar4 = uVar3;
      goto LAB_ram_02dd0676;
    }
    if (param_4 != 0) goto LAB_ram_02dd066e;
  }
  else {
    uVar3 = (uint)*(byte *)(param_2 + 0x5e5);
    uVar4 = uVar4 * (uVar4 < uVar3) | uVar3 * (uVar3 <= uVar4);
    uVar3 = 1;
  }
  uVar4 = uVar4 * (uVar3 <= uVar4) | uVar3 * (uVar4 < uVar3);
LAB_ram_02dd0676:
  *param_3 = uVar4;
  return;
}
