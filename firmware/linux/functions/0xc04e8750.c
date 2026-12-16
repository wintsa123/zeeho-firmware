// 功能：列出扩展属性：校验进程访问权限与功能标志，构造 FUSE_LISTXATTR（opcode 0x17），按传入 buffer 大小为零或非零执行探测/读取，并返回长度或错误。
// 名称：fuse_listxattr
// 地址：0xc04e8750
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t fuse_listxattr(int param_1,char *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  size_t __maxlen;
  int iVar5;
  int aiStack_70 [2];
  size_t asStack_68 [2];
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  byte bStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  size_t *psStack_24;

  iVar5 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(*(int *)(iVar5 + 0x1c) + 600);
  mmioset(auStack_60,0,0x48);
  iVar1 = fuse_allow_current_process(iVar4);
  if (iVar1 == 0) {
    sVar2 = 0xfffffff3;
  }
  else if (*(char *)(iVar4 + 0xb1) < '\0') {
    sVar2 = 0xffffffa1;
  }
  else {
    __memzero(aiStack_70,8);
    uStack_58 = *(undefined4 *)(iVar5 + 0x128);
    uStack_54 = *(undefined4 *)(iVar5 + 300);
    auStack_60[0] = 0x17;
    uStack_50 = 1;
    uStack_2c = 1;
    uStack_4c = 8;
    aiStack_70[0] = param_3;
    if (param_3 == 0) {
      iStack_28 = 8;
      psStack_24 = asStack_68;
      puStack_48 = (undefined1 *)aiStack_70;
      sVar2 = fuse_simple_request(iVar4,auStack_60);
      if ((sVar2 == 0) && (sVar2 = asStack_68[0], 0xffff < (int)asStack_68[0])) {
        sVar2 = 0x10000;
      }
    }
    else {
      bStack_30 = bStack_30 | 1;
      puStack_48 = (undefined1 *)aiStack_70;
      iStack_28 = param_3;
      psStack_24 = (size_t *)param_2;
      sVar2 = fuse_simple_request(iVar4,auStack_60);
      __maxlen = sVar2;
      if (0 < (int)sVar2) {
        do {
          sVar3 = strnlen(param_2,__maxlen);
          param_2 = param_2 + sVar3 + 1;
          if (sVar3 == __maxlen || sVar3 == 0) {
            return 0xfffffffb;
          }
          __maxlen = __maxlen + ~sVar3;
        } while (__maxlen != 0);
        return sVar2;
      }
    }
    if (sVar2 == 0xffffffda) {
      sVar2 = 0xffffffa1;
      *(byte *)(iVar4 + 0xb1) = *(byte *)(iVar4 + 0xb1) | 0x80;
    }
  }
  return sVar2;
}
