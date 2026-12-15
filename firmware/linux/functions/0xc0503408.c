// 功能：获取指定 id 的实例化授权 key：用 sprintf 构造十六进制描述并在当前进程 keyring 中 search_process_keyrings 查找 request_key_auth 类型密钥，校验已实例化后返回其引用。
// 名称：key_get_instantiation_authkey
// 地址：0xc0503408
// 组件：Linux
// 反编译器：Ghidra 12.2

uint key_get_instantiation_authkey(uint param_1)

{
  uint uVar1;
  undefined1 auStack_58 [4];
  char acStack_54 [16];
  undefined *puStack_44;
  char *pcStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  undefined4 uStack_24;

  mmioset(&iStack_3c,0,0x34);
  puStack_44 = &DAT_c081a91c;
  uStack_34 = 0xc050068d;
  uStack_24 = 2;
  pcStack_40 = acStack_54;
  uStack_38 = *(undefined4 *)(*(int *)(((uint)auStack_58 & 0xffffe000) + 0xc) + 0x308);
  pcStack_30 = pcStack_40;
  iStack_3c = sprintf(pcStack_40,"%x",param_1);
  uVar1 = search_process_keyrings(&puStack_44);
  if (0xfffff000 < uVar1) {
    if (uVar1 == 0xfffffff5) {
      uVar1 = 0xffffff82;
    }
    return uVar1;
  }
  if (*(int *)((uVar1 & 0xfffffffe) + 0x44) << 0x1e < 0) {
    key_put();
    return 0xffffff80;
  }
  return uVar1 & 0xfffffffe;
}
