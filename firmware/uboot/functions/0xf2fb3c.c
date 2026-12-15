// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1ddf0、FUN_00f0572c，操作全局量 DAT_00f6f50a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f2fb3c
// 地址：0xf2fb3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2fb3c(int param_1,int param_2,int param_3,undefined4 param_4,byte *param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_3c;

  if ((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) {
    iVar6 = 2;
  }
  else if (_DAT_9e839408 == 0xff) {
    iVar6 = 2;
  }
  else {
    iVar6 = 1;
  }
  iVar2 = FUN_00f1ddf0();
  param_1 = param_1 + (param_3 * iVar2 + param_2) * 4;
  while (*param_5 != 0) {
    iVar7 = 0;
    local_3c = param_1;
    do {
      uVar8 = 0;
      bVar1 = (&DAT_00f6f50a)[(short)(ushort)*param_5 * 0x10 + iVar7];
      iVar5 = local_3c;
      do {
        if (((uint)bVar1 << (uVar8 & 0xff) & 0x80) != 0) {
          iVar9 = 0;
          iVar10 = iVar9;
          do {
            iVar4 = 0;
            puVar3 = (undefined4 *)(iVar9 + iVar5);
            do {
              *puVar3 = param_4;
              FUN_00f0572c(puVar3,puVar3 + 1);
              iVar4 = iVar4 + 1;
              puVar3 = puVar3 + 1;
            } while (iVar4 < iVar6);
            iVar10 = iVar10 + 1;
            iVar9 = iVar9 + iVar2 * 4;
          } while (iVar10 < iVar6);
        }
        uVar8 = uVar8 + 1;
        iVar5 = iVar5 + iVar6 * 4;
      } while (uVar8 != 8);
      iVar7 = iVar7 + 1;
      local_3c = local_3c + iVar6 * iVar2 * 4;
    } while (iVar7 != 0x10);
    param_1 = param_1 + iVar6 * 0x20;
    param_5 = param_5 + 1;
  }
  return;
}
