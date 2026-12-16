// 功能：初始化 UART 配置，暂存并恢复 0x184 字节运行参数、清零局部配置区并设置 NVIC 使能位。
// 名称：entry_001006c4
// 地址：0x1006c4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 字面量 0x1008c8 → 0x10e0b4、0x1008d0 → 0x40042008、0x1008d4 → 0x40042004
// 字面量 0x1008d8 → 0x40042024、0x1008dc → 0x40042010、0x1008e4 → 0x4004200c
// 字面量 0x1008e8 → 0x10e470、0x1008f0 → 0x40042000、0x1008f4 → 0x40042028
// 字面量 0x1008f8 → 0x40503000、0x1008fc → 0x10e474、0x100900 → 0xe000ed00
// 字面量 0x100908 → 0xe000e100
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001006c4(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 uStack_184;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 uStack_80;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_30;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;

  func_0x000800f0(&uStack_1a4,0,0x184);
  puVar1 = _DAT_001008c8;
  func_0x000800f0(*_DAT_001008c8,0,0x184);
  func_0x000d8dd8(&uStack_1a4,*puVar1,0x184);
  func_0x000841f0("uart_init\n");
  func_0x000800f0(&uStack_70,0,0x50);
  uStack_70 = 0;
  func_0x0008b844(0,&uStack_70);
  uStack_24 = 0xfe;
  uStack_22 = 1;
  uStack_23 = 3;
  uStack_30 = 3;
  uStack_6f = 0;
  func_0x000884d8(0,&uStack_70);
  func_0x0008b8e0(uStack_6f,&uStack_70);
  func_0x000800f0(&uStack_c0,0,0x50);
  uStack_c0 = 0;
  func_0x0008b844(0,&uStack_c0);
  uStack_73 = 0xfe;
  uStack_72 = 2;
  uStack_74 = 2;
  uStack_80 = 2;
  uStack_bf = 1;
  func_0x000884d8(1,&uStack_c0);
  func_0x0008b8e0(uStack_bf,&uStack_c0);
  *_DAT_001008d0 = 0;
  puVar2 = _DAT_001008d4;
  *_DAT_001008d4 = 0;
  *_DAT_001008d8 = 1;
  *_DAT_001008dc = _DAT_001008e0 & *_DAT_001008dc | 0x100;
  puVar3 = _DAT_001008e4;
  *_DAT_001008e4 = 3;
  uVar5 = func_0x000d853c(_DAT_001008ec,*_DAT_001008e8);
  *puVar3 = *puVar3 & 0xffffff7f | 0x80;
  *_DAT_001008f0 = uVar5 >> 4 & 0xff;
  *puVar2 = uVar5 >> 0xc & 0xff;
  *_DAT_001008f4 = (uVar5 & 0xf) * 0x10 + ((uVar5 & 0xf) >> 1) * -0xf;
  *puVar3 = *puVar3 & 0xffffff7f;
  if ((*(uint *)(_DAT_001008f8 + 0x70) & 0xf) == 0) {
    *(uint *)(_DAT_001008f8 + 0x70) = *(uint *)(_DAT_001008f8 + 0x70) & 0xfffffff0 | 2;
  }
  if ((*(uint *)(_DAT_001008f8 + 0x74) & 0xf) == 0) {
    *(uint *)(_DAT_001008f8 + 0x74) = *(uint *)(_DAT_001008f8 + 0x74) & 0xfffffff0 | 2;
  }
  if ((*(uint *)(_DAT_001008f8 + 0x78) & 0xf) == 0) {
    *(uint *)(_DAT_001008f8 + 0x78) = *(uint *)(_DAT_001008f8 + 0x78) & 0xfffffff0 | 2;
  }
  if ((*(uint *)(_DAT_001008f8 + 0x7c) & 0xf) == 0) {
    *(uint *)(_DAT_001008f8 + 0x7c) = *(uint *)(_DAT_001008f8 + 0x7c) & 0xfffffff0 | 2;
  }
  iVar4 = _DAT_001008f8;
  *(uint *)(_DAT_001008f8 + 0x10) = *(uint *)(_DAT_001008f8 + 0x10) & 0xfffffff0 | 3;
  *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xfffffff0 | 3;
  *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0xfffffff0 | 3;
  *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) & 0xfffffff0 | 3;
  *_DAT_001008d0 = 7;
  puVar2 = _DAT_001008dc;
  uStack_184 = 0;
  uStack_190 = 0;
  uStack_194 = 0;
  uStack_1a0 = 0;
  uStack_1a4 = 0;
  *_DAT_001008dc = *_DAT_001008dc | 2;
  if (*_DAT_001008fc != 0) {
    *puVar2 = *puVar2 | 0x20;
  }
  *(undefined4 *)(*(int *)(_DAT_00100900 + 8) + 0x84) = _DAT_00100904;
  *_DAT_00100908 = 0x2000;
  func_0x000d8dd8(*_DAT_001008c8,&uStack_1a4,0x184);
  return;
}
