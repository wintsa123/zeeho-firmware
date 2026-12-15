// 功能：获取用户保护区信息封装：转发到 mtd->_get_user_prot_info 回调并返回结果。
// 名称：mtd_get_user_prot_info
// 地址：0xc05a7c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_get_user_prot_info(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x84) == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0xc05a7c7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x84))();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
