// 功能：向守护进程发送 FUSE_GETATTR 请求读取 inode 属性并回填 inode/dentry 缓存，校验返回属性合法性、计算 attr_timeout 并刷新 ACL 缓存；出错时标记 bad inode。
// 名称：fuse_do_getattr
// 地址：0xc04e187c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_do_getattr(ushort *param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint auStack_e8 [2];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 auStack_d8 [2];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint *puStack_c0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 *puStack_9c;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_30;

  iVar4 = *(int *)(*(int *)(param_1 + 0xe) + 600);
  mmioset(auStack_d8,0,0x48);
  uVar2 = *(undefined4 *)(iVar4 + 0x230);
  uVar3 = *(undefined4 *)(iVar4 + 0x234);
  __memzero(auStack_e8,0x10);
  __memzero(auStack_90,0x68);
  if ((param_3 != 0) && ((*param_1 & 0xf000) == 0x8000)) {
    uStack_e0 = *(undefined4 *)(*(int *)(param_3 + 0x78) + 0x10);
    uStack_dc = *(undefined4 *)(*(int *)(param_3 + 0x78) + 0x14);
    auStack_e8[0] = auStack_e8[0] | 1;
  }
  uStack_d0 = *(undefined4 *)(param_1 + 0x94);
  uStack_cc = *(undefined4 *)(param_1 + 0x96);
  auStack_d8[0] = 3;
  uStack_c8 = 1;
  uStack_c4 = 0x10;
  uStack_a4 = 1;
  uStack_a0 = 0x68;
  puStack_c0 = auStack_e8;
  puStack_9c = auStack_90;
  iVar4 = fuse_simple_request(iVar4,auStack_d8);
  if (iVar4 == 0) {
    iVar4 = fuse_invalid_attr(&uStack_80);
    if ((iVar4 == 0) && (((*param_1 ^ uStack_44) & 0xf000) == 0)) {
      uVar6 = attr_timeout(auStack_90);
      fuse_change_attributes
                (param_1,&uStack_80,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar2,uVar3);
      if (param_2 == (undefined4 *)0x0) {
        return 0;
      }
      if (((int)((uint)*(byte *)(*(int *)(*(int *)(param_1 + 0xe) + 600) + 0xb0) << 0x19) < 0) &&
         ((*param_1 & 0xf000) == 0x8000)) {
        uStack_60 = *(undefined4 *)(param_1 + 0x20);
        uStack_4c = *(undefined4 *)(param_1 + 0x22);
        uStack_58 = *(undefined4 *)(param_1 + 0x24);
        uStack_48 = *(undefined4 *)(param_1 + 0x26);
        uStack_78 = *(undefined4 *)(param_1 + 0x18);
        uStack_74 = *(undefined4 *)(param_1 + 0x1a);
      }
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xe) + 8);
      *param_2 = uStack_80;
      param_2[1] = uStack_7c;
      param_2[2] = uVar2;
      uVar1 = *param_1;
      param_2[4] = uStack_40;
      *(ushort *)(param_2 + 3) = uVar1 & 0xf000 | (ushort)uStack_44 & 0xfff;
      param_2[5] = uStack_3c;
      param_2[6] = uStack_38;
      uVar2 = *(undefined4 *)(param_1 + 0x16);
      param_2[0xc] = uStack_60;
      param_2[0xd] = uStack_4c;
      param_2[0xe] = uStack_58;
      param_2[7] = uVar2;
      param_2[0xf] = uStack_48;
      param_2[8] = uStack_78;
      param_2[9] = uStack_74;
      param_2[10] = uStack_68;
      param_2[0x12] = uStack_70;
      param_2[0x13] = uStack_6c;
      param_2[0xb] = uStack_50;
      if (iStack_30 == 0) {
        uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0xe) + 0xc);
      }
      else {
        uVar5 = 0x1f - LZCOUNT(iStack_30);
      }
      param_2[0x10] = 1 << (uVar5 & 0xff);
      return 0;
    }
    iVar4 = -5;
    make_bad_inode(param_1);
  }
  return iVar4;
}
