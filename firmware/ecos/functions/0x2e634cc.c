// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e65716，操作全局量 LAB_ram_02e63558，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e634cc
// 地址：0x2e634cc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e634cc(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  FUN_ram_02e6339a(unaff_gp + -0x25940,unaff_gp + -0x251d0,*param_2,param_3);
  iVar4 = *param_2;
  uVar5 = param_2[1];
  if (param_3 == 0) {
    iVar1 = unaff_gp + 0x21a58 + *(int *)(param_1 + 0x1c) * 0x58;
    if (iVar4 == 0 && uVar5 == 0) {
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    else {
      *(uint *)(iVar1 + 0x40) = uVar5 & 0xffff;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(int *)(iVar1 + 0x4c) = iVar4;
    }
    puVar2 = (undefined4 *)FUN_ram_02e65716();
    uVar3 = 0;
  }
  else {
    if ((param_3 == 1) && (iVar4 == 0 && uVar5 == 0)) {
      iVar4 = unaff_gp + 0x21a58 + *(int *)(param_1 + 0x1c) * 0x58;
      iVar1 = *(int *)(iVar4 + 0x4c);
      param_2[1] = *(int *)(iVar4 + 0x40);
      *param_2 = iVar1;
      puVar2 = (undefined4 *)FUN_ram_02e65716();
      *puVar2 = 0;
      goto LAB_ram_02e63558;
    }
    puVar2 = (undefined4 *)FUN_ram_02e65716();
    uVar3 = 0x16;
  }
  *puVar2 = uVar3;
LAB_ram_02e63558:
  puVar2 = (undefined4 *)FUN_ram_02e65716();
  return *puVar2;
}
