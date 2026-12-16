// 功能：结束基带测试。若对象已切到阶段 2，则回收相关资源并清空上下文，否则先把阶段设为 2。
// 名称：FUN_001095d8
// 地址：0x1095d8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 字面量 0x109698 → 0x10c308、0x10969c → 0x10c368、0x1096a0 → 0x10c30c
// 字面量 0x1096a4 → 0x40600400、0x1096a8 → 0x406164fe、0x1096ac → 0x10c3d8
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001095d8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *_DAT_00109698;
  if (iVar2 != 0) {
    iVar3 = *(int *)((uint)*(byte *)(iVar2 + 3) * 4 + _DAT_0010969c);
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
      func_0x00090388((*(ushort *)((uint)*(byte *)(iVar2 + 3) * 0x62 + _DAT_001096a8) & 0x7ff) >> 8)
      ;
      iVar3 = _DAT_0010969c;
      func_0x00082294(*(undefined4 *)((uint)*(byte *)(iVar2 + 3) * 4 + _DAT_0010969c));
      *(undefined4 *)((uint)*(byte *)(iVar2 + 3) * 4 + iVar3) = 0;
      func_0x000d6d08(_DAT_001096ac);
      func_0x000841b0("tst_end\n");
      piVar1 = _DAT_00109698;
      func_0x00082294(*(undefined4 *)(*_DAT_00109698 + 0xc));
      iVar2 = *piVar1;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      if (*(int *)(iVar2 + 8) != 0) {
        func_0x00082294();
        *(undefined4 *)(*_DAT_00109698 + 8) = 0;
      }
      piVar1 = _DAT_00109698;
      func_0x00082294(*_DAT_00109698);
      *piVar1 = 0;
    }
    else {
      if (*_DAT_001096a0 != '\0') {
        *_DAT_001096a4 = *_DAT_001096a4 | 0x400000;
      }
      *(undefined1 *)(iVar3 + 0xa0) = 2;
    }
    param_1 = 0;
  }
  return param_1;
}
