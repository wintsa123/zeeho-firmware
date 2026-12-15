// 功能：在 proc 目录的子项红黑树中按名字查找 pde：以节点名长度（+0x24）和 memcmp（名从节点+0x25）与键比较，按比较结果遍历左右子节点，返回匹配节点减去 0x30 偏移后的 proc_dir_entry 指针，未找到返回 0。
// 名称：pde_subdir_find
// 地址：0xc04c6b80
// 组件：Linux
// 反编译器：Ghidra 12.2

int pde_subdir_find(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2c);
  do {
    while( true ) {
      if (iVar2 == 0) {
        return 0;
      }
      if (*(byte *)(iVar2 + 0x24) <= param_3) break;
LAB_c04c6bb4:
      iVar2 = *(int *)(iVar2 + 8);
    }
    if (param_3 <= *(byte *)(iVar2 + 0x24)) {
      iVar1 = memcmp(param_2,(void *)(iVar2 + 0x25),param_3);
      if (iVar1 < 0) goto LAB_c04c6bb4;
      if (iVar1 == 0) {
        return iVar2 + -0x30;
      }
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}
