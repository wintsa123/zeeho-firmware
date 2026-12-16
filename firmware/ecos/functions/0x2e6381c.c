// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e65716、FUN_ram_02e627e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6381c
// 地址：0x2e6381c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e6381c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;
  uint local_24;

  FUN_ram_02e6339a(unaff_gp + -0x258e8,unaff_gp + -0x251f8);
  uVar5 = *(uint *)(param_1 + 0xc);
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  uVar2 = FUN_ram_02e627e2(uVar5,param_2,&local_24,param_3,param_4);
  *puVar1 = uVar2;
  piVar3 = (int *)FUN_ram_02e65716();
  if (*piVar3 == 0) {
    *param_5 = param_4 & 0x283 | *param_5;
    *(undefined2 *)((int)param_5 + 6) = 1;
    param_5[3] = unaff_gp - 0x1e854;
    if ((param_4 >> 7 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(unaff_gp + local_24 * 0x58 + 0x21a68);
    }
    param_5[4] = uVar4;
    param_5[5] = 0;
    param_5[6] = uVar5;
    param_5[7] = local_24;
  }
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
