// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Input %d, Sel %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e386d4
// 地址：0x2e386d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e386d4(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  if (((param_1 < 7) && (1 < param_1 - 1)) && (param_1 != 6)) {
    FUN_ram_02e3813e(0);
    FUN_ram_02e3813e(1);
    FUN_ram_02e3813e(2);
    iVar1 = *(int *)(unaff_gp + 0x810);
    uVar2 = *(uint *)(iVar1 + 0x74) & ~(3 << (param_1 << 1 & 0x1f)) |
            (param_2 & 3) << (param_1 << 1 & 0x1f);
    *(uint *)(iVar1 + 0x74) = uVar2;
    *(uint *)(iVar1 + 0xf4) = uVar2;
    *(uint *)(iVar1 + 0x174) = uVar2;
    FUN_ram_02e38198(0);
    FUN_ram_02e38198(1);
    FUN_ram_02e38198(2);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Input %d, Sel %d\n","DRV_TGEN_Source_Sel",0x235,param_1,param_2);
  return 4;
}
