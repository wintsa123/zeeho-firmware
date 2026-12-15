// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02d16bb0、FUN_ram_02e3485c、FUN_ram_02e6869e，使用字符串 "Get gpio:%d DS:%d "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d193e0
// 地址：0x2d193e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d193e0(int param_1)

{
  undefined4 uVar1;
  uint local_14;

  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 3,&local_14);
  uVar1 = FUN_ram_02e3485c(local_14 & 0xff);
  FUN_ram_02e6869e("Get gpio:%d DS:%d\n",local_14,uVar1);
  return 0;
}
