// 功能：把位图格式化为文本写入页面缓冲区，支持列表/十六进制两种模式
// 名称：bitmap_print_to_pagebuf
// 地址：0xc0537898
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_print_to_pagebuf(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (param_2 + 0x1ffeU & 0xfffff000) - param_2;
  if (1 < iVar1) {
    if (param_1 == 0) {
      scnprintf(param_2,iVar1,"%*pb\n",param_4,param_3);
      return;
    }
    scnprintf(param_2,iVar1,"%*pbl\n",param_4,param_3);
  }
  return;
}
