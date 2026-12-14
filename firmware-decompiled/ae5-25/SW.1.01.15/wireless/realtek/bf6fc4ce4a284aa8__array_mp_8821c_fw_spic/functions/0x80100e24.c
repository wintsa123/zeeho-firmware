// 功能：功能未能确认。读取 0x8020759c 的字，写入 v1+0x0 指向的字节，比较 s0 与 8，调用 0x80102af8。
// 名称：FUN_80100e24
// 地址：0x80100e24
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030e24。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80100e24(uint param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int aiStack_118 [64];
  int aiStack_18 [3];

  FUN_80102af8(aiStack_118,0,0x100);
  while (param_1 != 0) {
    aiStack_18[0] = 0;
    if (param_1 < 8) {
      do {
        FUN_80102af8(aiStack_118,0,0x100);
        (*pcRam802075a4)(aiStack_18[0] + param_2,0x100,aiStack_118);
        piVar3 = aiStack_118;
        puVar4 = (undefined1 *)(aiStack_18[0] + iRam800372dc);
        do {
          iVar2 = *piVar3;
          piVar3 = (int *)((int)piVar3 + 1);
          *puVar4 = (char)iVar2;
          puVar4 = puVar4 + 1;
        } while (piVar3 != aiStack_18);
        aiStack_18[0] = aiStack_18[0] + 0x100;
      } while (aiStack_18[0] != 0x1000);
      (*pcRam8020759c)(param_2);
      param_1 = param_1 * 0x200;
      (*pcRam80207588)();
      (*pcRam80207584)(2);
      aiStack_18[0] = param_1 + param_2;
      do {
        FUN_80102af8(aiStack_118,0,0x100);
        piVar3 = aiStack_118;
        puVar4 = (undefined1 *)(param_1 + iRam800372dc);
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          *(undefined1 *)piVar3 = uVar1;
          piVar3 = (int *)((int)piVar3 + 1);
        } while (piVar3 != aiStack_18);
        (*pcRam802075a0)(aiStack_18[0],0x100,aiStack_118);
        param_1 = param_1 + 0x100;
        aiStack_18[0] = aiStack_18[0] + 0x100;
      } while (param_1 < 0x1000);
      param_1 = 0;
    }
    else {
      param_1 = param_1 - 8;
      (*pcRam8020759c)(param_2);
      param_2 = param_2 + 0x1000;
    }
  }
  return;
}
