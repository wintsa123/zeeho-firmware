// 功能：配置/新增fib4规则：解析FRA属性并校验，按需fib_new_table建表，解除表共享并call_fib_notifiers通知规则变化。
// 名称：fib4_rule_configure
// 地址：0xc0685b50
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib4_rule_configure(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_24 [4];

  if ((*(byte *)(param_3 + 3) & 0xe1) != 0) {
    return -0x16;
  }
  iVar2 = fib_unmerge(&DAT_c082e2c8);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (((*(int *)(param_1 + 0x1c) == 0) && (*(char *)(param_1 + 0x21) == '\0')) &&
     (*(char *)(param_1 + 0x20) == '\x01')) {
    iVar2 = 1;
    while (iVar3 = fib_get_table(&DAT_c082e2c8,iVar2), iVar3 != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar2 = fib_new_table(&DAT_c082e2c8,iVar2);
    if (iVar2 == 0) {
      return -0x69;
    }
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 8);
  }
  if (*(char *)(param_3 + 2) == '\0') {
    if (*(char *)(param_3 + 1) == '\0') {
      *(undefined1 *)(param_1 + 0x71) = 0;
      uVar4 = 0;
      goto LAB_c0685bae;
    }
LAB_c0685c36:
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_4 + 4) + 4);
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(int *)(param_4 + 8) + 4);
    if (*(char *)(param_3 + 1) != '\0') goto LAB_c0685c36;
  }
  cVar1 = *(char *)(param_3 + 2);
  *(char *)(param_1 + 0x71) = cVar1;
  uVar4 = 0;
  if (cVar1 != '\0') {
    uVar4 = -1 << (uint)(byte)(0x20 - cVar1);
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
  }
LAB_c0685bae:
  *(uint *)(param_1 + 0x78) = uVar4;
  cVar1 = *(char *)(param_3 + 1);
  *(char *)(param_1 + 0x70) = cVar1;
  uVar4 = 0;
  if (cVar1 != '\0') {
    uVar4 = -1 << (uint)(byte)(0x20 - cVar1);
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
  }
  *(uint *)(param_1 + 0x80) = uVar4;
  *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)(param_3 + 3);
  DAT_c082e408 = 1;
  call_fib_notifiers(&DAT_c082e2c8,2,auStack_24);
  return 0;
}
