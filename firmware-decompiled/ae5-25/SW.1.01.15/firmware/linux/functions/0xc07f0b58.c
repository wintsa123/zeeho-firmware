// 功能：解析 nfsroot 中的地址参数：校验点分四段 IPv4 并转换为地址；若地址后跟冒号则截断并把剩余字符串前移，返回解析后的地址长度。
// 名称：root_nfs_parse_addr
// 地址：0xc07f0b58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 root_nfs_parse_addr(byte *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  byte *pbVar5;
  byte *__s;

  iVar4 = 0;
  pbVar5 = param_1;
  do {
    pbVar1 = pbVar5;
    do {
      __s = pbVar1;
      pbVar1 = __s + 1;
    } while (*__s - 0x30 < 10);
    if (__s == pbVar5) {
      return 0xffffffff;
    }
    if (3 < (int)__s - (int)pbVar5) {
      return 0xffffffff;
    }
    if (((iVar4 == 3) || (*__s == 0x2e)) && (iVar4 = iVar4 + 1, iVar4 == 4)) break;
    __s = __s + 1;
    pbVar5 = __s;
  } while (iVar4 != 4);
  if (*__s == 0x3a) {
    *__s = 0;
    __s = __s + 1;
  }
  else if (*__s != 0) {
    return 0xffffffff;
  }
  uVar2 = in_aton(param_1);
  sVar3 = strlen((char *)__s);
  memmove(param_1,__s,sVar3 + 1);
  return uVar2;
}
