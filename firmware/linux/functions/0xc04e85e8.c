// 功能：设置扩展属性：构造 FUSE_SETXATTR（opcode 0x15）请求，携带名、值与 flags 发送；遇到 ENOSYS 置位不支持标志并返回 EOPNOTSUPP，成功后失效属性并更新 ctime。
// 名称：fuse_setxattr
// 地址：0xc04e85e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_setxattr(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  char *pcStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;

  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_68,0,0x48);
  if ((int)((uint)*(byte *)(iVar3 + 0xb1) << 0x1a) < 0) {
    iVar2 = -0x5f;
  }
  else {
    __memzero(&uStack_70,8);
    uStack_60 = *(undefined4 *)(param_1 + 0x128);
    uStack_5c = *(undefined4 *)(param_1 + 300);
    uStack_6c = param_5;
    auStack_68[0] = 0x15;
    uStack_58 = 3;
    uStack_54 = 8;
    uStack_70 = param_4;
    puStack_50 = (undefined1 *)&uStack_70;
    sVar1 = strlen(param_2);
    iStack_4c = sVar1 + 1;
    pcStack_48 = param_2;
    uStack_44 = param_4;
    uStack_40 = param_3;
    iVar2 = fuse_simple_request(iVar3,auStack_68);
    if (iVar2 == -0x26) {
      iVar2 = -0x5f;
      *(byte *)(iVar3 + 0xb1) = *(byte *)(iVar3 + 0xb1) | 0x20;
    }
    else if (iVar2 == 0) {
      fuse_invalidate_attr(param_1);
      fuse_update_ctime(param_1);
      return 0;
    }
  }
  return iVar2;
}
