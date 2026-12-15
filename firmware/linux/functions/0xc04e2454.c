// 功能：FUSE 实现 mkdir：依据挂载是否启用 default_permissions 决定是否用 current_umask 处理 mode，构造 MKDIR 请求（mode 与 umask）并通过 create_new_entry 建立目录项。
// 名称：fuse_mkdir
// 地址：0xc04e2454
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_mkdir(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  int iStack_44;
  undefined4 uStack_40;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_60,0,0x48);
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0xb3) << 0x1f)) {
    uVar1 = current_umask();
    param_3 = param_3 & ~uVar1;
  }
  __memzero(&uStack_68,8);
  uStack_68 = param_3;
  uStack_64 = current_umask();
  uStack_40 = *(undefined4 *)(param_2 + 0x20);
  iStack_44 = *(int *)(param_2 + 0x1c) + 1;
  auStack_60[0] = 9;
  uStack_50 = 2;
  uStack_4c = 8;
  puStack_48 = &uStack_68;
  create_new_entry_constprop_0(iVar2,auStack_60,param_1,param_2,0x4000);
  return;
}
