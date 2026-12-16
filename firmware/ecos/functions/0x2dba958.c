// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dbaa3a，按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff、0xffffffe8、0x2d27c。
// 名称：FUN_ram_02dba958
// 地址：0x2dba958
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba958(int param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == (uint *)0x0) {
    return 0xffffffe8;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  iVar4 = *(int *)(iVar2 + 0x24);
  if (iVar4 - 2U < 2) {
    iVar2 = *(int *)(*(int *)(iVar2 + 0xbc) + 0x10);
    *param_2 = (uint)*(ushort *)(iVar2 + 0x2d27c);
    param_2[1] = (uint)*(ushort *)(iVar2 + 0x2d27e);
    switch(*(undefined1 *)(iVar2 + 0x2d28b)) {
    case 1:
      goto switchD_ram_02dba9b4_caseD_1;
    case 2:
      uVar3 = 2;
      break;
    case 3:
switchD_ram_02dba9b4_caseD_3:
      uVar3 = 3;
      break;
    case 4:
switchD_ram_02dba9b4_caseD_4:
      uVar3 = 4;
      break;
    case 5:
      uVar3 = 5;
      break;
    case 6:
      uVar3 = 6;
      break;
    case 7:
switchD_ram_02dba9b4_caseD_7:
      uVar3 = 7;
      break;
    case 8:
switchD_ram_02dba9b4_caseD_8:
      uVar3 = 8;
      break;
    default:
switchD_ram_02dba9b4_default:
      param_2[2] = 0;
      return 0;
    }
  }
  else {
    if (iVar4 != 5) {
      if (iVar4 != 6) {
        return 0xfffffffb;
      }
      iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 0xbc) + 0x10) + 0x2d814);
      uVar3 = *(uint *)(iVar2 + 0x2c);
      *param_2 = *(uint *)(iVar2 + 0x28);
      param_2[1] = uVar3;
      goto switchD_ram_02dba9b4_default;
    }
    iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 0xbc) + 0x10) + 0x2d400);
    *param_2 = (uint)*(ushort *)(iVar2 + 0x42);
    param_2[1] = (uint)*(ushort *)(iVar2 + 0x40);
    bVar1 = *(byte *)(iVar2 + 0x1a7);
    if (*(char *)(iVar2 + 0x1a8) == '\0') {
      if (bVar1 == 0x1e) {
        param_2[2] = 5;
        return 0;
      }
      if (0x1e < bVar1) {
        if (bVar1 == 0x32) {
          uVar3 = 6;
          goto LAB_ram_02dbaa3a;
        }
        if (bVar1 != 0x3c) goto switchD_ram_02dba9b4_default;
        goto switchD_ram_02dba9b4_caseD_8;
      }
      if (bVar1 == 0x18) {
        uVar3 = 2;
LAB_ram_02dbaa3a:
        param_2[2] = uVar3;
        return 0;
      }
      if (bVar1 != 0x19) goto switchD_ram_02dba9b4_default;
      goto switchD_ram_02dba9b4_caseD_3;
    }
    if (bVar1 == 0x1e) goto switchD_ram_02dba9b4_caseD_4;
    if (bVar1 == 0x3c) goto switchD_ram_02dba9b4_caseD_7;
    if (bVar1 != 0x18) goto switchD_ram_02dba9b4_default;
switchD_ram_02dba9b4_caseD_1:
    uVar3 = 1;
  }
  param_2[2] = uVar3;
  return 0;
}
