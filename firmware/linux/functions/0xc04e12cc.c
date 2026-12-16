// 功能：FUSE 实现 rmdir：构造 FUSE_RMDIR 请求（父 inode 与名字）发送，成功后 clear_nlink 子 inode、失效目录 dentry 并更新父目录 ctime。
// 名称：fuse_rmdir
// 地址：0xc04e12cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_rmdir(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;

  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_5c,0,0x44);
  uStack_58 = *(undefined4 *)(param_1 + 0x128);
  uStack_54 = *(undefined4 *)(param_1 + 300);
  iStack_4c = *(int *)(param_2 + 0x1c) + 1;
  uStack_48 = *(undefined4 *)(param_2 + 0x20);
  uStack_60 = 0xb;
  uStack_50 = 1;
  iVar1 = fuse_simple_request(uVar3,&uStack_60);
  if (iVar1 == 0) {
    clear_nlink(*(undefined4 *)(param_2 + 0x28));
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x144) = 0;
    puVar2 = *(undefined4 **)(param_2 + 100);
    *puVar2 = 0;
    puVar2[1] = 0;
    return 0;
  }
  if (iVar1 == -4) {
    fuse_rmdir_part_0(param_2);
    return -4;
  }
  return iVar1;
}
