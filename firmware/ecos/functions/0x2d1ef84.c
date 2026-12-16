// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db3afc、FUN_ram_02e6ac52，使用字符串 "[%s]getting parameter! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1ef84
// 地址：0x2d1ef84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1ef84(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x6bc0) == 0) {
    uVar2 = FUN_ram_02db3afc(*(undefined4 *)(param_1 + 8),param_1 + 0x14);
    *(undefined4 *)(param_1 + 4) = uVar2;
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 8) == 0xcdef) {
    FUN_ram_02e6ac52("[%s]getting parameter!\n","IPC_PE_GetTrickModeFactor_Handler");
    uVar2 = 0;
    uVar1 = *(undefined4 *)(unaff_gp + -0x20bc0);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  else {
    uVar2 = 0xffffffbc;
  }
  return uVar2;
}
