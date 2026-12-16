// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02dbead8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dbfc10
// 地址：0x2dbfc10
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfc10(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(uint *)(param_1 + 0x414) & 0x200) == 0) {
    *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) | 0x200;
    *(undefined4 *)(param_1 + 0x434) = param_2;
    *(undefined4 *)(param_1 + 0x47c) = param_3;
    FUN_ram_02d10b6c(param_1 + 0x43c,0,0x40);
    FUN_ram_02dbead8(param_1);
    return 0;
  }
  return 0xd;
}
