// 功能：功能未能确认。读取 0x80120704 的字，写入 a0+0x10 指向的半字，通过 0x80116f78 的字面量 0x80116e39 转交处理。
// 名称：FUN_80116e54
// 地址：0x80116e54
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116e54(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 byte param_5,undefined4 *param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined1 extraout_var;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  ushort uStack_20;

  puVar1 = puRam80116f64;
  uVar3 = (*(code *)*puRam80116f64)(0);
  puVar2 = puRam80116f68;
  uStack_20 = uVar3 & 0xfff | 0x3000;
  (*(code *)*puRam80116f68)(0,uStack_20);
  (*(code *)*puVar1)(0x3f);
  puVar1 = puRam80116f6c;
  uStack_20 = CONCAT11(extraout_var,param_1) | 0x80;
  (*(code *)*puVar2)(0x3f,uStack_20);
  (*(code *)*puVar2)(1,param_2);
  uVar3 = (*(code *)*puVar1)(0,0x5a,1);
  puVar2 = puRam80116f70;
  (*(code *)*puRam80116f70)(0,0x5a,1,uVar3 | 0x300);
  (*(code *)*puRam80116f74)();
  uVar4 = (*(code *)*puVar1)(6,0x71,1);
  pcVar9 = pcRam80116f78;
  iVar5 = (*pcRam80116f78)(param_3,2,uVar4);
  uVar8 = 7;
  uVar7 = uVar4 & 0xfffffff1 | (iVar5 - 7U & 7) << 1;
  uVar4 = (*pcVar9)(param_4,2,uVar7);
  (*(code *)*puVar2)(6,0x71,1,uVar7 & 0xf80f | (uVar4 & 0xf) << 4 | (param_5 & uVar8) << 8);
  uVar6 = (*(code *)*puVar1)(2,0x44,1);
  *param_6 = uVar6;
  uVar6 = (*(code *)*puVar1)(2,0x45,1);
  *param_7 = uVar6;
  return;
}
