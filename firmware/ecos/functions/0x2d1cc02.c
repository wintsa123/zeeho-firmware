// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ERROR、d、FUN_ram_02d1c7e0，使用字符串 "!!!!! DATA ERROR(%u) !!!!! %d(%02X) != %d %p "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1cc02
// 地址：0x2d1cc02
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1cc02(uint param_1,byte *param_2,int param_3)

{
  byte *pbVar1;

  pbVar1 = param_2 + param_3;
  do {
    if (param_2 == pbVar1) {
      return 0;
    }
    pbVar1 = pbVar1 + -1;
  } while ((uint)*pbVar1 == (param_1 & 0xff));
  FUN_ram_02e6869e("!!!!! DATA ERROR(%u) !!!!! %d(%02X) != %d %p\n",(uint)*pbVar1,param_1,
                   param_1 & 0xff,param_3,param_2);
  FUN_ram_02d1c7e0(param_2,param_3);
  return 0xffffffff;
}
