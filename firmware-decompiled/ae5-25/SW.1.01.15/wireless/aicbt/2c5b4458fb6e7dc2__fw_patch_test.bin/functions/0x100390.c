// 功能：结束基带测试，按对象阶段回收测试缓冲区及上下文，尚有任务时将 +0xa0 置 2 等待收尾。
// 名称：FUN_00100390
// 地址：0x100390
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

// 字面量 0x100464 → 0x10274c、0x100468 → 0x102754、0x10046c → 0x102750
// 字面量 0x100470 → 0x40600400、0x100478 → 0x406164fe、0x10047c → 0x102774
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00100390(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*_DAT_00100464 == 0) {
    (**(code **)(_DAT_00100474 + 0x68))(0,0,0);
  }
  iVar2 = *_DAT_00100464;
  iVar3 = *(int *)((uint)*(byte *)(iVar2 + 3) * 4 + _DAT_00100468);
  if (*(char *)(iVar3 + 0xa0) == '\x02') {
    if (*(short *)(iVar3 + 0x94) != 0) {
      if (*(char *)(iVar2 + 1) == '\0') {
        func_0x0008c1e4();
      }
      else if (*(char *)(iVar2 + 1) == '\x01') {
        func_0x0008c150();
      }
      *(undefined2 *)(iVar3 + 0x94) = 0;
    }
    func_0x00090388((*(ushort *)((uint)*(byte *)(iVar2 + 3) * 0x62 + _DAT_00100478) & 0x7ff) >> 8);
    iVar3 = _DAT_00100468;
    func_0x00082294(*(undefined4 *)((uint)*(byte *)(iVar2 + 3) * 4 + _DAT_00100468));
    *(undefined4 *)((uint)*(byte *)(iVar2 + 3) * 4 + iVar3) = 0;
    func_0x000d6d08(_DAT_0010047c);
    func_0x000841b0("tst_end\n");
    piVar1 = _DAT_00100464;
    func_0x00082294(*(undefined4 *)(*_DAT_00100464 + 0xc));
    iVar2 = *piVar1;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x00082294();
      *(undefined4 *)(*_DAT_00100464 + 8) = 0;
    }
    piVar1 = _DAT_00100464;
    func_0x00082294(*_DAT_00100464);
    *piVar1 = 0;
  }
  else {
    if (*_DAT_0010046c != '\0') {
      *_DAT_00100470 = *_DAT_00100470 | 0x400000;
    }
    *(undefined1 *)(iVar3 + 0xa0) = 2;
  }
  return 0;
}
