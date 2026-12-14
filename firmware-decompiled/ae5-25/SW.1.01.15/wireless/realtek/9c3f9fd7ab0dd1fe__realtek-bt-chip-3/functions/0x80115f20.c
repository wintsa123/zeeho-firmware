// 功能：功能未能确认。读取 0x80120123 的字节，写入 s0+0x138 指向的半字，按 v0 是否为零选择路径，通过 0x80115f9c 的字面量 0x8000ee5d 转交处理。
// 名称：FUN_80115f20
// 地址：0x80115f20
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115f20(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined4 uVar4;

  (*pcRam80115f9c)(uRam80115f98,param_1 + 0x4a,5);
  iVar1 = iRam80115fa4;
  if ((*(ushort *)(iRam80115fa0 + 0x7a) & 0x10) == 0) {
    *(undefined2 *)(param_1 + 0x138) = 0x101;
    uVar3 = *(undefined2 *)(iVar1 + 0x1f8);
    *(undefined1 *)(param_1 + 0x12e) = 0xff;
    pcVar2 = pcRam80115fa8;
    uVar3 = (*pcRam80115fa8)(uVar3,1,0xf);
    *(undefined2 *)(param_1 + 0x10e) = uVar3;
    uVar4 = 0xfb;
    if ((*(byte *)(iVar1 + 0x1d4) & 0x20) == 0) {
      uVar4 = 0x1b;
    }
    uVar3 = (*pcVar2)(uVar4,*(undefined1 *)(param_1 + 0x139),0);
    *(undefined2 *)(param_1 + 0x112) = uVar3;
  }
  return 0;
}
