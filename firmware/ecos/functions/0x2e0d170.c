// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d10d20、FUN_ram_02e0ce12、FUN_ram_02d7e290，操作全局量 LAB_ram_02e0d1ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0d170
// 地址：0x2e0d170
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e0d1ac) */

undefined4 FUN_ram_02e0d170(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;

  iVar9 = *(int *)(param_1 + 500);
  if (iVar9 == 0) {
    return 0xfffffffb;
  }
  iVar8 = *(int *)(param_1 + 0x11c);
  uVar7 = *(uint *)(param_1 + 0x118);
  lVar1 = *(longlong *)(param_1 + 0x118);
  lVar10 = FUN_ram_02d10d20(param_3,param_4,90000,0);
  if (lVar1 < lVar10) {
    return 0xffffffee;
  }
  iVar6 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x1fc) + iVar6 * 0x20;
    if ((param_4 <= *(int *)(iVar2 + 0xc)) &&
       ((*(int *)(iVar2 + 0xc) != param_4 || (param_3 <= *(uint *)(iVar2 + 8))))) break;
    iVar6 = iVar6 + 1;
    if (iVar6 == iVar9) {
      uVar3 = *(undefined4 *)(param_1 + 0x108);
      uVar4 = *(undefined4 *)(param_1 + 0x10c);
LAB_ram_02e0d1ea:
      *(undefined4 *)(param_1 + 0x138) = uVar3;
      *(undefined4 *)(param_1 + 0x13c) = uVar4;
      if (*(char *)(param_1 + 0x228) != '\0') {
        lVar1 = (ulonglong)uVar7 * 90000;
        if ((param_3 == (uint)lVar1) && (param_4 == (int)((ulonglong)lVar1 >> 0x20) + iVar8 * 90000)
           ) {
          uVar11 = *(undefined8 *)(param_1 + 0x108);
        }
        else {
          uVar11 = FUN_ram_02e0ce12(param_1,uVar4,param_3,param_4);
        }
        iVar9 = *(int *)(param_1 + 0x138);
        *(undefined8 *)(param_1 + 0x138) = uVar11;
        if ((iVar9 == -0xc) && (*(int *)(param_1 + 0x13c) == -1)) {
          return 0xfffffffb;
        }
      }
      iVar9 = *(int *)(param_1 + 0x1fc);
      *param_5 = *(uint *)(param_1 + 0x138) & 0xfffffe00;
      param_5[1] = *(uint *)(param_1 + 0x13c);
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xfc);
      puVar5 = (undefined4 *)(iVar9 + *(int *)(param_1 + 0x1f8) * 0x20);
      uVar3 = puVar5[1];
      *(undefined4 *)(param_1 + 0x1a0) = *puVar5;
      *(undefined4 *)(param_1 + 0x1a4) = uVar3;
      FUN_ram_02d7e290(*(undefined4 *)(param_1 + 0x23c),1,puVar5[2],puVar5[3]);
      *(undefined4 *)(param_1 + 0x17c) = 0;
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      *(undefined4 *)(param_1 + 0x1d4) = 0;
      *(undefined4 *)(param_1 + 0x1bc) = 0;
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      *(undefined4 *)(param_1 + 0x250) = 0;
      *(undefined4 *)(param_1 + 0x254) = 1;
      *(undefined4 *)(param_1 + 0x21c) = 0;
      *(undefined4 *)(param_1 + 600) = 0;
      *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0x138);
      *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_1 + 0x13c);
      return 0;
    }
  }
  uVar4 = *(undefined4 *)(iVar2 + 0x14);
  *(int *)(param_1 + 0x1f8) = iVar6;
  uVar3 = *(undefined4 *)(iVar2 + 0x10);
  goto LAB_ram_02e0d1ea;
}
