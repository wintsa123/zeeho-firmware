// 功能：cpufreq 属性读取包装：校验属性 show 回调存在，在 policy 读锁下调用回调并把 policy 传入。
// 名称：show
// 地址：0xc05f0c18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 8) == 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    down_read(param_1 + 0x30);
    uVar1 = (**(code **)(param_2 + 8))(param_1 + -0x80,param_3);
    up_read(param_1 + 0x30);
  }
  return uVar1;
}
