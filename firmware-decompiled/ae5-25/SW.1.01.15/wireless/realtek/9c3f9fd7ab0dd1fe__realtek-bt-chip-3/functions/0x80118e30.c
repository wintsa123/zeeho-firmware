// 功能：功能未能确认。读取 0x801221af 的字节，比较 v0 与 34，通过 0x80118f50 的字面量 0x800261a5 转交处理。
// 名称：FUN_80118e30
// 地址：0x80118e30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80118e30(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(iRam80118f4c + param_1 * 700 + 0x58);
  if (*(char *)(iVar4 + 1) != '\"') {
    return;
  }
  if (param_2 != 0) {
    (*pcRam80118f50)(param_1,param_2 & 0xff);
    return;
  }
  (*pcRam80118f54)(*(undefined4 *)(iVar4 + 0xe4),iVar4 + 0x17e,*(undefined1 *)(iVar4 + 0x1f1));
  iVar1 = (*pcRam80118f58)(iVar4 + 0x17e,*(undefined1 *)(iVar4 + 0x1f1));
  pcVar2 = pcRam80118f64;
  if (iVar1 == 1) {
    if (*(char *)(iVar4 + 0x50) == '\x01') {
      (*pcRam80118f60)(2,0xfa,0x424e,0x4e88,1,uRam80118f5c,param_1);
      (*pcRam80118f68)(param_1,5);
      (*pcVar2)(*(undefined1 *)(iVar4 + 0x1f1));
      return;
    }
    (*pcRam80118f60)(2,0xfa,0x4256,0x4e89,1,uRam80118f5c,param_1);
    (*pcVar2)(*(undefined1 *)(iVar4 + 0x1f1));
  }
  if (*(char *)(iVar4 + 0x50) == '\x01') {
    (*pcRam80118f6c)(param_1,*(undefined1 *)(iVar4 + 0xe0));
    return;
  }
  if (*(char *)(iVar4 + 0x1f1) == '\x06') {
    uVar3 = *(undefined4 *)(iVar4 + 0xe4);
    iVar1 = iRam80118f74 + (uint)*(byte *)(iRam80118f70 + 0x47) * 0x30;
    pcVar2 = pcRam80118f78;
  }
  else {
    if (*(char *)(iVar4 + 0x1f1) != '\b') goto LAB_80118f08;
    uVar3 = *(undefined4 *)(iVar4 + 0xe4);
    iVar1 = iRam80118f90 + (uint)*(byte *)(iRam80118f70 + 0x47) * 0x40;
    pcVar2 = pcRam80118f94;
  }
  (*pcVar2)(iVar1,uVar3);
LAB_80118f08:
  (*pcRam80118f80)(param_1,iVar4 + 0xe0,uRam80118f7c,iVar4 + 0xe0);
  if (*(char *)(iVar4 + 0x214) == '\0') {
    uVar3 = uRam80118f98;
  }
  else {
    uVar3 = uRam80118f88;
  }
  (*pcRam80118f84)(param_1,uVar3);
  (*pcRam80118f8c)(iVar4,0x21);
  return;
}
