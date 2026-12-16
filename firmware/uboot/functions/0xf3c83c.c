// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3c1d8、FUN_00f58d88、FUN_00f19204、FUN_00f3a1d8，使用字符串 "0x%x"，读写参数对象字段。
// 名称：FUN_00f3c83c
// 地址：0xf3c83c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f3c83c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_18;
  undefined4 local_14;

  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x1a0) = 1;
  local_14 = 0;
  local_2c = param_5;
  local_18 = param_7;
  puVar2 = &local_30;
  local_30 = 0;
  uVar1 = FUN_00f3c1d8();
  *param_6 = local_28;
  FUN_00f58d88(auStack_40,"0x%x",local_28 + param_3,param_6,puVar2);
  FUN_00f19204("isp_addr_nand_read_next",auStack_40);
  FUN_00f3a1d8(param_1);
  return uVar1;
}
