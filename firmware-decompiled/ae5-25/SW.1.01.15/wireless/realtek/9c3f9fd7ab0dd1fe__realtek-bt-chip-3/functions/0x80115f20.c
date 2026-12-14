// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x138、0x101、0x1f8，返回处理结果。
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
