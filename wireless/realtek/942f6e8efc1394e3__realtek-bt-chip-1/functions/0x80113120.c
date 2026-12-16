// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80113168，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80113120
// 地址：0x80113120
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113120(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 auStack_18 [6];

  iVar4 = iRam80113184;
  uVar3 = 0;
  *(undefined2 *)(iRam80113184 + 10) = *(undefined2 *)(iRam80113180 + 6);
  iVar2 = iRam80113188;
  *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(iRam80113188 + 8);
  *(undefined2 *)(iVar4 + 0x16) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)(iVar4 + 0x1c) = *(undefined2 *)(iVar2 + 0xc);
  do {
    iVar4 = iRam80113184 + uVar3 * 6;
    if (*(short *)(iVar4 + 10) == -1) {
      *(undefined1 *)(iVar4 + 0xc) = 0;
      uVar1 = 0xff;
LAB_80113168:
      *(undefined2 *)(iVar4 + 8) = uVar1;
    }
    else {
      iVar2 = (*pcRam8011318c)(*(short *)(iVar4 + 10),auStack_18);
      if (iVar2 != 0xff) {
        uVar1 = auStack_18[0];
        goto LAB_80113168;
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
    if (3 < uVar3) {
      return;
    }
  } while( true );
}
