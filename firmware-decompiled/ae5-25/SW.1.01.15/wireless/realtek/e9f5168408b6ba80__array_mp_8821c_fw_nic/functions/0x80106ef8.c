// 功能：功能未能确认。读取 0x8003e720 的字，写入 a1+0x0 指向的字，比较 v1 与 8，调用 0x8010228c。
// 名称：FUN_80106ef8
// 地址：0x80106ef8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036ef8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106ef8(byte *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 auStack_20 [2];
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined2 uStack_12;

  if ((*param_1 & 1) != 0) {
    uVar3 = (uint)param_1[1];
    if (uVar3 < 8) {
      *puRam8003e720 =
           ~(1 << (uVar3 + 8 & 0x1f)) & (1 << (uVar3 + 0x10 & 0x1f) | *puRam8003e720) |
           (*param_1 >> 1 & 1) << (uVar3 + 8 & 0x1f);
    }
    else {
      *puRam8003e724 =
           (1 << (uVar3 + 8 & 0x1f) | *puRam8003e724) & ~(1 << (uVar3 & 0x1f)) |
           (*param_1 >> 1 & 1) << (uVar3 & 0x1f);
    }
    uVar3 = (uint)param_1[1];
    if (uVar3 < 8) {
      uVar3 = uVar3 + 8;
      uVar5 = *puRam8003e720;
      puVar4 = puRam8003e720;
    }
    else {
      uVar5 = *puRam8003e724;
      puVar4 = puRam8003e724;
    }
    *puVar4 = 1 << (uVar3 & 0x1f) ^ uVar5;
    uVar1 = FUN_8010228c(*param_1 >> 4,0);
    uVar2 = FUN_8010228c(*param_1 >> 4,1);
    auStack_20[0] = 0x24;
    uStack_12 = 8;
    uStack_1d = (undefined1)((uint)uVar1 >> 8);
    uStack_1c = (undefined1)((uint)uVar1 >> 0x10);
    uStack_1a = (undefined1)uVar2;
    uStack_17 = (undefined1)((uint)uVar2 >> 0x18);
    uStack_1e = (undefined1)uVar1;
    uStack_19 = (undefined1)((uint)uVar2 >> 8);
    uStack_1b = (undefined1)((uint)uVar1 >> 0x18);
    uStack_18 = (undefined1)((uint)uVar2 >> 0x10);
    (*pcRam802072b8)(auStack_20);
  }
  return;
}
