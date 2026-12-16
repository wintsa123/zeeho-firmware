// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e62bfc、FUN_ram_02e65716，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e638a4
// 地址：0x2e638a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e638a4(int param_1,longlong *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_a1;
  int unaff_gp;
  longlong lVar2;

  FUN_ram_02e6339a(unaff_gp + -0x258cc,unaff_gp + -0x25234,(int)*param_2,param_3);
  lVar2 = FUN_ram_02e62bfc(*(undefined4 *)(param_1 + 0x1c),extraout_a1,(int)*param_2,
                           *(undefined4 *)((int)param_2 + 4),param_3);
  if (lVar2 == -1) {
    puVar1 = (undefined4 *)FUN_ram_02e65716();
    *puVar1 = 0x16;
  }
  else {
    *param_2 = lVar2;
    *(longlong *)(param_1 + 0x10) = lVar2;
    puVar1 = (undefined4 *)FUN_ram_02e65716();
    *puVar1 = 0;
    FUN_ram_02e6339a(unaff_gp + -0x258ac,(int)lVar2);
  }
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
