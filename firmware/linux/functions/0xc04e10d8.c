// 功能：实现 FUSE 符号链接 readlink：构造 FUSE_READLINK 请求（父 inode 与名字），发送给守护进程并读取返回的链接目标。
// 名称：fuse_get_link
// 地址：0xc04e10d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_get_link(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  byte bStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x1c) + 600);
  mmioset(auStack_68,0,0x48);
  if (param_1 == 0) {
    return -10;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    uStack_60 = *(undefined4 *)(param_2 + 0x128);
    uStack_5c = *(undefined4 *)(param_2 + 300);
    bStack_38 = bStack_38 | 1;
    auStack_68[0] = 5;
    uStack_34 = 1;
    uStack_30 = 0xfff;
    iStack_2c = iVar1;
    iVar2 = fuse_simple_request(uVar3,auStack_68);
    if (iVar2 < 0) {
      kfree(iVar1);
    }
    else {
      param_3[1] = iVar1;
      *param_3 = 0xc04aa6e9;
      *(undefined1 *)(iVar1 + iVar2) = 0;
      iVar2 = iVar1;
    }
    if (-1 < *(int *)(*(int *)(param_2 + 0x1c) + 0x34) << 0x1f) {
      *(undefined4 *)(param_2 + 0x140) = 0;
      *(undefined4 *)(param_2 + 0x144) = 0;
    }
  }
  return iVar2;
}
