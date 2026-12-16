// 功能：Jitterentropy 致命错误回调：把调用方给出的错误信息字符串交给 panic 打印并终止内核。
// 名称：jent_panic
// 地址：0xc0516c08
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_panic(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    /* WARNING: Subroutine does not return */
  panic("%s",param_1,param_3,param_4,param_4);
}
