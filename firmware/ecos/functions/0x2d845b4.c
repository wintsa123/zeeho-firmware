// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02da36c2，操作全局量 LAB_ram_02d8466a、LAB_ram_02d84664，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d845b4
// 地址：0x2d845b4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d84630) */

undefined1 FUN_ram_02d845b4(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;

  iVar4 = *param_2;
  puVar3 = *(undefined4 **)(iVar4 + 0x20);
  param_1[4] = *(int *)(iVar4 + 0x10);
  param_1[5] = *(int *)(iVar4 + 0x14);
  if ((*param_1 == -1) && (param_1[1] == -1)) {
    return false;
  }
  if ((puVar3[7] & 1) == 0) {
    return false;
  }
  lVar5 = FUN_ram_02da36c2(*param_1,param_1[1],*puVar3,puVar3[1]);
  iVar2 = (int)((ulonglong)lVar5 >> 0x20);
  uVar1 = (uint)lVar5;
  if (lVar5 < 0x100000000) {
    if (iVar2 != 0) {
      if (-0x41eb1 < lVar5) goto LAB_ram_02d8466a;
      param_1[2] = uVar1;
      param_1[5] = param_1[5] + 1;
      param_1[3] = iVar2;
      param_1[7] = param_1[7] | 8;
      if ((*(int *)(iVar4 + 8) != -1) || (*(int *)(iVar4 + 0xc) != -1)) {
        FUN_ram_02da36c2();
      }
      if (param_1[4] != 0) {
        return 4;
      }
      uVar1 = param_1[5];
      if (uVar1 == 3) {
        return 3;
      }
      goto LAB_ram_02d84664;
    }
    if (uVar1 < 0x41eb1) {
LAB_ram_02d8466a:
      if ((*(uint *)(iVar4 + 0x1c) >> 3 & 1) != 0) {
        iVar2 = *(int *)(iVar4 + 0xc);
        param_1[2] = *(int *)(iVar4 + 8);
        param_1[3] = iVar2;
        param_1[7] = param_1[7] | 8;
      }
      return false;
    }
  }
  param_1[2] = uVar1;
  param_1[4] = param_1[4] + 1;
  param_1[3] = iVar2;
  param_1[7] = param_1[7] | 8;
  if ((*(int *)(iVar4 + 8) != -1) || (*(int *)(iVar4 + 0xc) != -1)) {
    FUN_ram_02da36c2();
  }
  if (param_1[5] != 0) {
    return 4;
  }
  uVar1 = param_1[4];
  if (uVar1 == 3) {
    return 2;
  }
LAB_ram_02d84664:
  return uVar1 < 3;
}
