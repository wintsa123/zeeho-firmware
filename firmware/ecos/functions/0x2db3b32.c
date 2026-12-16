// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc517e、FUN_ram_02d1b5be、FUN_ram_02d1adfc、FUN_ram_02d1a8e6、FUN_ram_02d1ad52，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db3b32
// 地址：0x2db3b32
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db3b32(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x94);
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_ram_02dc517e();
    FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_ram_02dc517e();
    FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_ram_02d1adfc(*(int *)(param_1 + 0x88),0xffffffff);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_ram_02d1a8e6();
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_ram_02d1adb8();
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  FUN_ram_02d1b5be(param_1);
  if (iVar1 != 0) {
    FUN_ram_02d1adb8(iVar1);
  }
  return 1;
}
