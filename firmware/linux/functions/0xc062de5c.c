// 功能：从硬件地址列表删除地址：按地址与可选类型匹配，处理 global/exclusive/sync 约束后调用删除条目例程，未找到返回 -ENOENT。
// 名称：__hw_addr_del_ex
// 地址：0xc062de5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__hw_addr_del_ex(int *param_1,void *param_2,size_t param_3,uint param_4,char param_5,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar3) {
      return 0xfffffffe;
    }
    iVar1 = memcmp(piVar3 + 2,param_2,param_3);
    if ((iVar1 == 0) && (param_4 == 0 || *(byte *)(piVar3 + 10) == param_4)) break;
    piVar3 = (int *)*piVar3;
  }
  if (param_5 == '\0') {
    if (param_6 == '\0') goto LAB_c062deb0;
    iVar1 = piVar3[0xd];
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
  }
  else {
    if (*(char *)((int)piVar3 + 0x29) == '\0') {
      return 0xfffffffe;
    }
    if (param_6 == '\0') {
      *(undefined1 *)((int)piVar3 + 0x29) = 0;
      goto LAB_c062deb0;
    }
    iVar1 = piVar3[0xd];
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
    *(undefined1 *)((int)piVar3 + 0x29) = 0;
  }
  piVar3[0xd] = iVar1 + -1;
LAB_c062deb0:
  iVar1 = piVar3[0xc];
  piVar3[0xc] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    uVar2 = __hw_addr_del_entry_part_0(param_1,piVar3);
    return uVar2;
  }
  return 0;
}
