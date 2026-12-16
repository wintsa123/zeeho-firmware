// 功能：kallsyms 的 seq_file 起始回调：调用 update_iter 按传入位置加载迭代信息，成功返回私有迭代器。
// 名称：s_start
// 地址：0xc0455540
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 s_start(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = update_iter(*(undefined4 *)(param_1 + 0x48),param_2,*param_2,param_2[1]);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x48);
  }
  return uVar2;
}
