// 功能：调用原处理函数前暂时清零回调槽，随后按第二参数索引在对象 +0x1c 安装新回调，最后恢复自身入口。
// 名称：entry_001005b8
// 地址：0x1005b8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001005b8(undefined4 param_1,int param_2)

{
  _DAT_00161a3c = 0;
  func_0x000b3e4c(param_1,param_2);
  *(undefined1 **)(*(int *)(&DAT_00162748 + param_2 * 4) + 0x1c) = &LAB_00105230_1;
  _DAT_00161a3c = 0x1005b9;
  return;
}
