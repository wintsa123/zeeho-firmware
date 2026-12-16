// 功能：把 htb 类插入按类 ID 排序的红黑树（param_3 选择三棵 RB 树之一）：从树根沿节点比较类 ID 决定左右分支，设置节点父指针、左右子为空后链入父节点并调用 rb_insert_color 重新着色平衡。
// 名称：htb_add_to_id_tree
// 地址：0xc0642730
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_add_to_id_tree(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;

  uVar1 = *param_1;
  if (uVar1 == 0) {
    puVar2 = param_1;
  }
  else {
    while( true ) {
      puVar2 = (uint *)(uVar1 + 8);
      if (*(uint *)(uVar1 + param_3 * -0xc + -300) < *param_2) {
        puVar2 = (uint *)(uVar1 + 4);
      }
      if (*puVar2 == 0) break;
      uVar1 = *puVar2;
    }
  }
  param_2[param_3 * 3 + 0x4b] = uVar1;
  param_2[param_3 * 3 + 0x4c] = 0;
  param_2[param_3 * 3 + 0x4d] = 0;
  *puVar2 = (uint)(param_2 + param_3 * 3 + 0x4b);
  rb_insert_color(param_2 + param_3 * 3 + 0x4b,param_1);
  return;
}
