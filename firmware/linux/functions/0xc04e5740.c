// 功能：查询文件锁：构造 FUSE_GETLK 请求，填入文件句柄、锁拥有者及 flock 查询条件，发送后把内核返回的锁冲突信息写回用户锁结构。
// 名称：fuse_getlk
// 地址：0xc04e5740
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_getlk(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;

  iVar2 = *(int *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 600);
  mmioset(auStack_70,0,0x48);
  iVar3 = *(int *)(param_1 + 0x78);
  uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 600);
  __memzero(&uStack_a0,0x30);
  uStack_a0 = *(undefined4 *)(iVar3 + 0x10);
  uStack_9c = *(undefined4 *)(iVar3 + 0x14);
  uStack_98 = fuse_lock_owner_id(uVar1,*(undefined4 *)(param_2 + 0x1c));
  uStack_68 = *(undefined4 *)(iVar2 + 0x128);
  uStack_64 = *(undefined4 *)(iVar2 + 300);
  uStack_80 = (uint)*(byte *)(param_2 + 0x24);
  uStack_90 = *(undefined4 *)(param_2 + 0x40);
  uStack_8c = *(undefined4 *)(param_2 + 0x44);
  uStack_88 = *(undefined4 *)(param_2 + 0x48);
  uStack_84 = *(undefined4 *)(param_2 + 0x4c);
  uStack_7c = 0;
  auStack_70[0] = 0x1f;
  uStack_60 = 1;
  uStack_3c = 1;
  uStack_5c = 0x30;
  uStack_38 = 0x18;
  puStack_58 = &uStack_a0;
  puStack_34 = (undefined1 *)&uStack_b8;
  iVar2 = fuse_simple_request(uVar4,auStack_70);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (uStack_a8 < 2) {
    if (-1 < (int)uStack_b4) {
      bVar5 = uStack_b4 <= uStack_ac;
      if (uStack_ac == uStack_b4) {
        bVar5 = uStack_b8 <= uStack_b0;
      }
      if (bVar5 && -1 < (int)uStack_ac) {
        *(uint *)(param_2 + 0x40) = uStack_b8;
        *(uint *)(param_2 + 0x44) = uStack_b4;
        *(uint *)(param_2 + 0x48) = uStack_b0;
        *(uint *)(param_2 + 0x4c) = uStack_ac;
        *(undefined4 *)(param_2 + 0x28) = uStack_a4;
        goto LAB_c04e57de;
      }
    }
  }
  else if (uStack_a8 == 2) {
LAB_c04e57de:
    *(char *)(param_2 + 0x24) = (char)uStack_a8;
    return 0;
  }
  return -5;
}
