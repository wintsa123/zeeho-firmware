// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3b9cc、FUN_00f3a1d8、FUN_00f58d88、FUN_00f19204，使用字符串 "0x%x"，读写参数对象字段。
// 名称：FUN_00f3bde0
// 地址：0xf3bde0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f3bde0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_20;
  undefined4 local_1c;

  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x1a0) = 2;
  local_1c = 0;
  local_34 = param_5;
  local_20 = param_7;
  local_38 = 0;
  uVar1 = FUN_00f3b9cc();
  *param_6 = local_30;
  FUN_00f3a1d8(param_1);
  FUN_00f58d88(auStack_48,"0x%x",*param_6 + param_3);
  FUN_00f19204("isp_addr_nand_write_next",auStack_48);
  return uVar1;
}
