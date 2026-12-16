// 功能：重新生成接口的随机接口标识符（RFC4941 隐私地址用），用 get_random_bytes 生成新的 64 位 IID 并更新 inet6_dev 中的 rndid 与重生成状态。
// 名称：ipv6_regen_rndid
// 地址：0xc069d678
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_regen_rndid(int param_1)

{
  byte bVar1;
  byte bVar2;

  do {
    while( true ) {
      get_random_bytes(param_1 + 0x84,8);
      bVar1 = *(byte *)(param_1 + 0x84);
      bVar2 = bVar1 & 0xfd;
      *(byte *)(param_1 + 0x84) = bVar2;
      if (bVar2 == 0xfd) break;
      if (((bVar1 & 0xfd) != 0 || *(char *)(param_1 + 0x85) != '\0') ||
         ((*(short *)(param_1 + 0x86) != -0x1a2 &&
          (((((*(char *)(param_1 + 0x86) != '\0' || *(char *)(param_1 + 0x87) != '\0') ||
             *(char *)(param_1 + 0x88) != '\0') || *(char *)(param_1 + 0x89) != '\0') ||
           *(char *)(param_1 + 0x8a) != '\0') || *(char *)(param_1 + 0x8b) != '\0')))) {
        return;
      }
    }
    if ((*(byte *)(param_1 + 0x85) & *(byte *)(param_1 + 0x86) & *(byte *)(param_1 + 0x87) &
         *(byte *)(param_1 + 0x88) & *(byte *)(param_1 + 0x89) & *(byte *)(param_1 + 0x8a)) != 0xff)
    {
      return;
    }
  } while (*(char *)(param_1 + 0x8b) < '\0');
  return;
}
