// 功能：初始化 UART 相关状态，暂存和恢复 0x184 字节参数区，构造局部配置并设置中断控制字段。
// 名称：entry_001005f8
// 地址：0x1005f8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 字面量 0x10080c → 0x10bf3c、0x100810 → 0x10c2f8、0x100814 → 0x10c2f4
// 字面量 0x10081c → 0x40042008、0x100820 → 0x40042004、0x100824 → 0x40042024
// 字面量 0x100828 → 0x40042010、0x100830 → 0x4004200c、0x100838 → 0x40042000
// 字面量 0x10083c → 0x40042028、0x100840 → 0x40503000、0x100844 → 0xe000ed00
// 字面量 0x10084c → 0xe000e100
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001005f8(void)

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
  puVar1 = _DAT_0010080c;
  func_0x000800f0(*_DAT_0010080c,0,0x184);
  func_0x000d8af0(&uStack_1a4,*puVar1,0x184);
  puVar1 = _DAT_00100814;
  func_0x000841b0("uart_init:%d,%x\n",*_DAT_00100814,*_DAT_00100810);
  func_0x000800f0(&uStack_70,0,0x50);
  uStack_70 = 0;
  func_0x0008b800(0,&uStack_70);
  uStack_24 = 0xfe;
  uStack_22 = 1;
  uStack_23 = 3;
  uStack_30 = 3;
  uStack_6f = 0;
  func_0x00088498(0,&uStack_70);
  func_0x0008b89c(uStack_6f,&uStack_70);
  func_0x000800f0(&uStack_c0,0,0x50);
  uStack_c0 = 0;
  func_0x0008b800(0,&uStack_c0);
  uStack_73 = 0xfe;
  uStack_72 = 2;
  uStack_74 = 2;
  uStack_80 = 2;
  uStack_bf = 1;
  func_0x00088498(1,&uStack_c0);
  func_0x0008b89c(uStack_bf,&uStack_c0);
  *_DAT_0010081c = 0;
  puVar2 = _DAT_00100820;
  *_DAT_00100820 = 0;
  *_DAT_00100824 = 1;
  *_DAT_00100828 = _DAT_0010082c & *_DAT_00100828 | 0x100;
  puVar3 = _DAT_00100830;
  *_DAT_00100830 = 3;
  uVar5 = func_0x000d8254(_DAT_00100834,*puVar1);
  *puVar3 = *puVar3 & 0xffffff7f | 0x80;
  *_DAT_00100838 = uVar5 >> 4 & 0xff;
  *puVar2 = uVar5 >> 0xc & 0xff;
  *_DAT_0010083c = (uVar5 & 0xf) * 0x10 + ((uVar5 & 0xf) >> 1) * -0xf;
  *puVar3 = *puVar3 & 0xffffff7f;
  if ((*(uint *)(_DAT_00100840 + 0x70) & 0xf) == 0) {
    *(uint *)(_DAT_00100840 + 0x70) = *(uint *)(_DAT_00100840 + 0x70) & 0xfffffff0 | 2;
  }
  if ((*(uint *)(_DAT_00100840 + 0x74) & 0xf) == 0) {
    *(uint *)(_DAT_00100840 + 0x74) = *(uint *)(_DAT_00100840 + 0x74) & 0xfffffff0 | 2;
  }
  if ((*(uint *)(_DAT_00100840 + 0x78) & 0xf) == 0) {
    *(uint *)(_DAT_00100840 + 0x78) = *(uint *)(_DAT_00100840 + 0x78) & 0xfffffff0 | 2;
  }
  if ((*(uint *)(_DAT_00100840 + 0x7c) & 0xf) == 0) {
    *(uint *)(_DAT_00100840 + 0x7c) = *(uint *)(_DAT_00100840 + 0x7c) & 0xfffffff0 | 2;
  }
  iVar4 = _DAT_00100840;
  *(uint *)(_DAT_00100840 + 0x10) = *(uint *)(_DAT_00100840 + 0x10) & 0xfffffff0 | 3;
  *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xfffffff0 | 3;
  *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0xfffffff0 | 3;
  *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) & 0xfffffff0 | 3;
  *_DAT_0010081c = 7;
  puVar2 = _DAT_00100828;
  uStack_184 = 0;
  uStack_190 = 0;
  uStack_194 = 0;
  uStack_1a0 = 0;
  uStack_1a4 = 0;
  *_DAT_00100828 = *_DAT_00100828 | 2;
  if (*_DAT_00100810 != 0) {
    *puVar2 = *puVar2 | 0x20;
  }
  *(undefined4 *)(*(int *)(_DAT_00100844 + 8) + 0x84) = _DAT_00100848;
  *_DAT_0010084c = 0x2000;
  func_0x000d8af0(*_DAT_0010080c,&uStack_1a4,0x184);
  return;
}
