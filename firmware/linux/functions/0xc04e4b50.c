// 功能：打开 FUSE 文件或目录：分配文件对象，按目录/普通文件构造 FUSE_OPEN/FUSE_OPENDIR 请求并携带 flags，发送后保存返回的文件句柄并设置非 seekable 等状态。
// 名称：fuse_do_open
// 地址：0xc04e4b50
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_do_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                char param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint auStack_80 [2];
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;

  if (param_6 == '\0') {
    iVar2 = fuse_file_alloc();
    if (iVar2 == 0) {
      return -0xc;
    }
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 2;
    if ((int)((uint)*(byte *)(param_1 + 0xb1) << 0x1e) < 0) goto LAB_c04e4c16;
    uVar5 = 0xe;
  }
  else {
    iVar2 = fuse_file_alloc();
    if (iVar2 == 0) {
      return -0xc;
    }
    uVar5 = 0x1b;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 2;
  }
  mmioset(auStack_68,0,0x48);
  __memzero(auStack_80,8);
  auStack_80[0] = *(uint *)(param_5 + 0x1c) & 0xfffffe3f;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xb0) << 0x1c)) {
    auStack_80[0] = *(uint *)(param_5 + 0x1c) & 0xfffffc3f;
  }
  uStack_58 = 1;
  uStack_34 = 1;
  puStack_2c = &uStack_78;
  uStack_54 = 8;
  uStack_30 = 0x10;
  auStack_68[0] = uVar5;
  uStack_60 = param_3;
  uStack_5c = param_4;
  puStack_50 = (undefined1 *)auStack_80;
  iVar3 = fuse_simple_request(param_1,auStack_68);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x10) = uStack_78;
    *(undefined4 *)(iVar2 + 0x14) = uStack_74;
    *(uint *)(iVar2 + 0x24) = uStack_70;
    if (param_6 != '\0') {
      *(uint *)(iVar2 + 0x24) = uStack_70 & 0xfffffffe;
    }
  }
  else {
    if (param_6 != '\0' || iVar3 != -0x26) {
      fuse_request_free(*(undefined4 *)(iVar2 + 4));
      kfree(iVar2);
      return iVar3;
    }
    *(byte *)(param_1 + 0xb1) = *(byte *)(param_1 + 0xb1) | 2;
  }
LAB_c04e4c16:
  piVar4 = (int *)(iVar2 + 0x20);
  *(undefined4 *)(iVar2 + 0x18) = param_3;
  *(undefined4 *)(iVar2 + 0x1c) = param_4;
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  *(int *)(param_5 + 0x78) = iVar2;
  return 0;
}
