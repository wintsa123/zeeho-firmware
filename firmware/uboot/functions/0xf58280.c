// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59054、FUN_00f58e68、FUN_00f57c04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f58280
// 地址：0xf58280
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f58280(char *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  int iVar7;
  uint uVar8;
  bool bVar9;
  uint local_28;
  int iStack_24;

  local_28 = param_3;
  iStack_24 = param_4;
  while (uVar6 = local_28, iStack_24 != 0 || 99999 < local_28) {
    if (iStack_24 == 0) {
      FUN_00f59054(local_28,100000);
      local_28 = FUN_00f58e68(uVar6,100000);
      iStack_24 = 0;
      uVar6 = extraout_r1;
    }
    else {
      uVar6 = FUN_00f57c04(&local_28,100000);
    }
    uVar4 = (uVar6 & 0xfff) >> 8;
    uVar8 = (uVar6 & 0xff) >> 4;
    uVar1 = uVar6 >> 0xc;
    iVar7 = (uVar8 + uVar4 + uVar1) * 6 + (uVar6 & 0xf);
    uVar6 = (uint)(iVar7 * 0xcd) >> 0xb;
    *param_1 = (char)iVar7 + (char)uVar6 * -10 + '0';
    iVar5 = uVar1 * 9 + uVar8 + uVar4 * 5 + uVar6;
    uVar6 = (uint)(iVar5 * 0xcd) >> 0xb;
    iVar7 = uVar6 + uVar4 * 2;
    param_1[1] = (char)iVar5 + (char)uVar6 * -10 + '0';
    uVar6 = (uint)(iVar7 * 0xd) >> 7;
    iVar5 = uVar6 + uVar1 * 4;
    cVar2 = (char)((uint)(iVar5 * 0xcd) >> 0xb);
    param_1[2] = (char)iVar7 + (char)uVar6 * -10 + '0';
    param_1[3] = (char)iVar5 + cVar2 * -10 + '0';
    param_1[4] = cVar2 + '0';
    param_1 = param_1 + 5;
  }
  uVar8 = (local_28 & 0xff) >> 4;
  uVar4 = (local_28 & 0xfff) >> 8;
  uVar6 = local_28 >> 0xc;
  iVar7 = (uVar8 + uVar4 + uVar6) * 6 + (local_28 & 0xf);
  pcVar3 = (char *)0xcd;
  uVar1 = (uint)(iVar7 * 0xcd) >> 0xb;
  *param_1 = (char)iVar7 + (char)uVar1 * -10 + '0';
  iVar7 = uVar6 * 9 + uVar8 + uVar4 * 5 + uVar1;
  if (iVar7 == 0) {
    pcVar3 = param_1 + 1;
  }
  else {
    uVar1 = (uint)(iVar7 * 0xcd) >> 0xb;
    iVar5 = uVar1 + uVar4 * 2;
    param_1[1] = (char)iVar7 + (char)uVar1 * -10 + '0';
    if (iVar5 == 0 && uVar6 == 0) {
      pcVar3 = param_1 + 2;
    }
    else {
      uVar1 = (uint)(iVar5 * 0xd) >> 7;
      iVar7 = uVar1 + uVar6 * 4;
      if (iVar7 == 0) {
        pcVar3 = param_1 + 3;
      }
      param_1[2] = (char)iVar5 + (char)uVar1 * -10 + '0';
      if (iVar7 != 0) {
        uVar6 = (uint)((int)pcVar3 * iVar7) >> 0xb;
        cVar2 = (char)uVar6;
        bVar9 = uVar6 != 0;
        if (bVar9) {
          uVar6 = uVar6 + 0x30;
        }
        param_1[3] = (char)iVar7 + cVar2 * -10 + '0';
        if (bVar9) {
          param_1[4] = (char)uVar6;
          pcVar3 = param_1 + 5;
        }
        else {
          pcVar3 = param_1 + 4;
        }
      }
    }
  }
  return pcVar3;
}
