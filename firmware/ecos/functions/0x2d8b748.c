// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d546、0x2d584、0x2d548。
// 名称：FUN_ram_02d8b748
// 地址：0x2d8b748
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8b748(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar2 = param_1[4];
  iVar3 = param_1[1];
  iVar4 = (uint)*(byte *)(iVar2 + 0x2d546) - iVar3;
  iVar7 = param_1[2];
  while( true ) {
    iVar6 = iVar4 + iVar3;
    if ((int)(uint)*(byte *)(iVar2 + 0x2d584) <= iVar6) {
      param_1[1] = iVar3;
      uVar5 = (uint)*(byte *)(iVar2 + 0x2d548) << 0x10 | (uint)*(byte *)(iVar2 + 0x2d547) << 0x18 |
              (uint)*(byte *)(iVar2 + 0x2d54a) | (uint)*(byte *)(iVar2 + 0x2d549) << 8;
      *(short *)(iVar2 + 0x2d428) = (short)(uVar5 >> 0xc);
      uVar1 = CONCAT11(*(undefined1 *)(iVar2 + 0x2d54b),*(undefined1 *)(iVar2 + 0x2d54c));
      *(short *)(iVar2 + 0x2d42e) = (short)(((uint)uVar1 | uVar5 << 0x10) >> 0xb);
      uVar5 = CONCAT22(uVar1,CONCAT11(*(undefined1 *)(iVar2 + 0x2d54d),
                                      *(undefined1 *)(iVar2 + 0x2d54e)));
      *(short *)(iVar2 + 0x2d42a) = (short)(uVar5 >> 10);
      uVar1 = CONCAT11(*(undefined1 *)(iVar2 + 0x2d54f),*(undefined1 *)(iVar2 + 0x2d550));
      *(short *)(iVar2 + 0x2d430) = (short)(((uint)uVar1 | uVar5 << 0x10) >> 9);
      iVar3 = CONCAT22(uVar1,CONCAT11(*(undefined1 *)(iVar2 + 0x2d551),
                                      *(undefined1 *)(iVar2 + 0x2d552)));
      *(short *)(iVar2 + 0x2d42c) = (short)((uint)iVar3 >> 8);
      *(short *)(iVar2 + 0x2d432) =
           (short)(((uint)CONCAT11(*(undefined1 *)(iVar2 + 0x2d553),*(undefined1 *)(iVar2 + 0x2d554)
                                  ) | iVar3 << 0x10) >> 7);
      *(byte *)(iVar2 + 0x2d571) = *(byte *)(iVar2 + 0x2d571) | 4;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0x2d344);
      return 1;
    }
    if (iVar7 <= iVar3) break;
    *(undefined1 *)(iVar2 + 0x2d547 + iVar4 + iVar3) = *(undefined1 *)(*param_1 + iVar3);
    iVar3 = iVar3 + 1;
  }
  *(char *)(iVar2 + 0x2d546) = (char)iVar6;
  return 0;
}
