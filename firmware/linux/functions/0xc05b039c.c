// 功能：默认片选实现：片选号为 -1 时直接取消选择，否则向芯片发送空命令以切换片选。
// 名称：nand_select_chip
// 地址：0xc05b039c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_select_chip(int param_1,int param_2)

{
  code *pcVar1;

  if (param_2 == -1) {
                    /* WARNING: Could not recover jumptable at 0xc05b03ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x80);
    return;
  }
  if (param_2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b03ae);
    (*pcVar1)();
  }
  return;
}
