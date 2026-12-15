// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dea424
// 地址：0x2dea424
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dea424(uint param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  if ((ulonglong)param_3 * 90000 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_ram_02d10d20((ulonglong)param_1 * (ulonglong)param_4 +
                           CONCAT44(param_2 * param_4,param_3 * 2));
  return uVar1;
}
