// 功能：持久预留注册/清除封装：根据参数 7 为 0 或 1 选择 REGISTER 或 REGISTER_IGNORE_EXISTING 服务动作，调用 sd_pr_command 下发。
// 名称：sd_pr_register
// 地址：0xc05a06d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sd_pr_register(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,uint param_7)

{
  undefined4 uVar1;

  if ((param_7 & 0xfffffffe) == 0) {
    if (param_7 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 6;
    }
    uVar1 = sd_pr_command(param_1,uVar1,param_3,param_4,param_5,param_6,0,1);
  }
  else {
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}
