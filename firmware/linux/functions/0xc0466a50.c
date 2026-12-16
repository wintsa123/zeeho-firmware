// 功能：释放 exact 分配：按页对齐的 size 从起始地址逐页调用 free_pages 归还。
// 名称：free_pages_exact
// 地址：0xc0466a50
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_pages_exact(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = (param_2 + 0xfffU & 0xfffff000) + param_1;
  if (param_1 < uVar1) {
    do {
      if (param_1 != 0) {
        free_pages_part_0(param_1,0);
      }
      param_1 = param_1 + 0x1000;
    } while (param_1 < uVar1);
  }
  return;
}
