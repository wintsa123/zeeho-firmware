// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02e6869e，使用字符串 "dTargetTime:%lld "，读写参数对象字段。
// 名称：FUN_ram_02dcd602
// 地址：0x2dcd602
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dcd602(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  undefined8 uVar1;

  uVar1 = FUN_ram_02d10d20((int)((ulonglong)param_3 * 9),
                           (int)((ulonglong)param_3 * 9 >> 0x20) + param_4 * 9,100000,0);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  FUN_ram_02e6869e("dTargetTime:%lld\n",(int)((ulonglong)uVar1 >> 0x20),uVar1);
  *(undefined4 *)(param_1 + 0x18) = param_5;
  return 1;
}
