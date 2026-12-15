// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80117a70、LAB_80117b64，根据条件分支处理，读写参数对象字段，使用常量 0xfc1b、0xfc51、0xfc97。
// 名称：FUN_80117a50
// 地址：0x80117a50
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80117a50(ushort *param_1,undefined1 *param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  ushort uStack_14;
  ushort uStack_12;
  ushort uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;

  puVar2 = puRam80117b9c;
  uVar1 = *param_1;
  if (uVar1 == 0xfc1b) {
    if ((*pcRam80117bb0 == '\0') &&
       ((uint)*(byte *)((int)param_1 + 3) * 6 + 1 == (uint)(byte)param_1[1])) {
      *pcRam80117bb0 = '\x01';
    }
    pcVar4 = pcRam80117bbc;
  }
  else {
    if (0xfc1b < uVar1) {
      if (uVar1 == 0xfc51) {
        uVar3 = (*pcRam80117bc0)();
      }
      else {
        if (uVar1 != 0xfc97) goto LAB_80117a70;
        puRam80117b9c[3] = 0;
        puVar2[2] = 0;
        puVar2[1] = 0;
        *puVar2 = 0;
        uStack_18 = 0;
        *(undefined1 *)(puVar2 + 4) = 0;
        uStack_28 = CONCAT11(*(undefined1 *)((int)param_1 + 0x11),(char)param_1[9]);
        uStack_26 = CONCAT11(*(undefined1 *)((int)param_1 + 0xf),(char)param_1[8]);
        uStack_24 = CONCAT11(*(undefined1 *)((int)param_1 + 0xd),(char)param_1[7]);
        uStack_22 = CONCAT11(*(undefined1 *)((int)param_1 + 0xb),(char)param_1[6]);
        uStack_20 = CONCAT11(*(undefined1 *)((int)param_1 + 9),(char)param_1[5]);
        uStack_1e = CONCAT11(*(undefined1 *)((int)param_1 + 7),(char)param_1[4]);
        uStack_1c = CONCAT11(*(undefined1 *)((int)param_1 + 5),(char)param_1[3]);
        uStack_1a = CONCAT11(*(undefined1 *)((int)param_1 + 3),(char)param_1[2]);
        uStack_a = *(undefined2 *)(iRam80117ba0 + 0x404);
        uStack_c = *(undefined2 *)(iRam80117ba0 + 0x402);
        uStack_e = *(undefined2 *)(iRam80117ba0 + 0x400);
        uStack_10 = *puRam80117ba8;
        uStack_12 = *puRam80117ba4;
        uStack_14 = uStack_10 ^ uStack_12;
        uStack_16 = 0xffff;
        (*pcRam80117bac)(&uStack_18,&uStack_28);
        uVar3 = 0;
      }
      goto LAB_80117b64;
    }
    if (uVar1 != 0xfc19) {
LAB_80117a70:
      *param_2 = 1;
      *param_3 = 0;
      return 0;
    }
    uVar3 = 0;
    if (*pcRam80117bb0 != '\0') goto LAB_80117b64;
    pcVar4 = pcRam80117bb4;
  }
  uVar3 = (*pcVar4)(param_1);
LAB_80117b64:
  (*pcRam80117bb8)(*param_1,uVar3,0);
  return 1;
}
