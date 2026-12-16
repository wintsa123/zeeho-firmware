// 功能：FUSE SEEK_DATA/SEEK_HOLE 实现：发送 FUSE_LSEEK 请求（offset、whence）给守护进程，成功后用 vfs_setpos 更新文件位置并返回新偏移，失败回退 generic_file_llseek。
// 名称：fuse_lseek
// 地址：0xc04e32d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_lseek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;

  iVar3 = *(int *)(param_1 + 0x78);
  iVar1 = **(int **)(param_1 + 0x8c);
  iVar2 = *(int *)(*(int *)(iVar1 + 0x1c) + 600);
  mmioset(auStack_68,0,0x48);
  uStack_6c = 0;
  uStack_80 = *(undefined4 *)(iVar3 + 0x10);
  uStack_7c = *(undefined4 *)(iVar3 + 0x14);
  uStack_70 = param_5;
  uStack_78 = param_3;
  uStack_74 = param_4;
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0xb4) << 0x1f)) {
    uStack_60 = *(undefined4 *)(iVar3 + 0x18);
    uStack_5c = *(undefined4 *)(iVar3 + 0x1c);
    puStack_50 = &uStack_80;
    auStack_68[0] = 0x2e;
    uStack_54 = 0x18;
    uStack_58 = 1;
    uStack_34 = 1;
    puStack_2c = &uStack_88;
    uStack_30 = 8;
    iVar3 = fuse_simple_request(iVar2,auStack_68);
    if (iVar3 == 0) {
      iVar1 = *(int *)(iVar1 + 0x1c);
      vfs_setpos(param_1,iVar1,uStack_88,uStack_84,*(undefined4 *)(iVar1 + 0x18),
                 *(undefined4 *)(iVar1 + 0x1c));
      return;
    }
    if (iVar3 != -0x26) {
      return;
    }
    *(byte *)(iVar2 + 0xb4) = *(byte *)(iVar2 + 0xb4) | 1;
  }
  uVar4 = fuse_update_attributes(iVar1,0,param_1);
  if ((int)uVar4 == 0) {
    generic_file_llseek(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,param_5);
    return;
  }
  return;
}
