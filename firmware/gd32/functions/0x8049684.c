// 功能：更新备份域及上电状态，随后请求系统复位。应用校验属于相邻的独立函数 0x80496a4。
// 名称：FUN_08049684
// 地址：0x8049684
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08049684(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803d048(4,0xaaaa,param_3,param_4,param_4);
  FUN_080494f4(0x5a5b);
  FUN_080490d0(0xbb);
                    /* WARNING: Subroutine does not return */
  FUN_08048fa4();
}
