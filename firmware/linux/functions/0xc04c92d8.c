// 功能：显示 val_kb。
// 名称：show_val_kb
// 地址：0xc04c92d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_val_kb(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_30 [32];

  iVar1 = num_to_str(auStack_30,0x20,param_3 << 2,0);
  seq_write(param_1,param_2,0x10);
  if (0 < iVar1) {
    if (iVar1 < 8) {
      seq_write(param_1,"       ",8 - iVar1);
    }
    seq_write(param_1,auStack_30,iVar1);
  }
  seq_write(param_1," kB\n",4);
  return;
}
