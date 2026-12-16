// 功能：对基于 buffer_head 的简单文件系统做 fiemap 的包装：按 inode 锁（down_write/up_write）保护后调用 __generic_block_fiemap。
// 名称：generic_block_fiemap
// 地址：0xc049da10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
generic_block_fiemap
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  down_write(param_1 + 100);
  uVar1 = __generic_block_fiemap(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  up_write(param_1 + 100);
  return uVar1;
}
