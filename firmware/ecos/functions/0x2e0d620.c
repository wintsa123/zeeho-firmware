// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0d620
// 地址：0x2e0d620
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0d620(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_ram_02d10d20(param_3 + 45000,(uint)(param_3 + 45000 < param_3) + param_4,90000,0);
  uVar2 = *(uint *)(param_1 + 0x154);
  if (uVar1 < uVar2) {
    uVar2 = uVar2 - uVar1;
  }
  else {
    uVar2 = uVar1 - uVar2;
  }
  return -(uint)(uVar2 < 2);
}
