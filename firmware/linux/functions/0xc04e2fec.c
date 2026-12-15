// 功能：FUSE 块映射：检查 inode 块设备/字符设备条件与连接能力后发送 FUSE_BMAP 请求（block、blocksize），把守护进程返回的物理块号写回结果。
// 名称：fuse_bmap
// 地址：0xc04e2fec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 fuse_bmap(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;

  iVar1 = *param_1;
  iVar2 = *(int *)(*(int *)(iVar1 + 0x1c) + 600);
  mmioset(auStack_68,0,0x48);
  if ((*(int *)(*(int *)(iVar1 + 0x1c) + 0x6c) != 0) &&
     (-1 < (int)((uint)*(byte *)(iVar2 + 0xb2) << 0x1a))) {
    __memzero(&uStack_78,0x10);
    uStack_60 = *(undefined4 *)(iVar1 + 0x128);
    uStack_5c = *(undefined4 *)(iVar1 + 300);
    uStack_70 = *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x10);
    auStack_68[0] = 0x25;
    uStack_58 = 1;
    uStack_34 = 1;
    uStack_54 = 0x10;
    uStack_30 = 8;
    uStack_78 = param_3;
    uStack_74 = param_4;
    puStack_50 = &uStack_78;
    puStack_2c = (undefined1 *)&uStack_80;
    iVar1 = fuse_simple_request(iVar2,auStack_68);
    if (iVar1 == -0x26) {
      *(byte *)(iVar2 + 0xb2) = *(byte *)(iVar2 + 0xb2) | 0x20;
      return 0;
    }
    if (iVar1 == 0) {
      return uStack_80;
    }
  }
  return 0;
}
