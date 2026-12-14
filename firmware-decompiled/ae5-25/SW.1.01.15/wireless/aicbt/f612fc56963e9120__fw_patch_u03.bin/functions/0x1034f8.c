// 功能：处理 tx_abort。按 +0x90 的记录范围逐项核对十字节描述符并清理匹配项，按状态提交后续消息。
// 名称：FUN_001034f8
// 地址：0x1034f8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 字面量 0x10363c → 0x10e454、0x103640 → 0x10e0b0、0x103648 → 0x406169ce
// 字面量 0x10364c → 0x406169cc、0x103650 → 0x406169c8、0x103658 → 0x406169ca
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001034f8(uint param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;

  uVar2 = _DAT_00103644;
  iVar8 = *(int *)(param_1 * 4 + _DAT_00103638);
  if (*(int *)(iVar8 + 0x90) == 0) {
    if (*(int *)(iVar8 + 0x8c) != 0) {
      (**(code **)(_DAT_00103664 + 0x68))(0,0,0);
    }
  }
  else if ((ushort)*_DAT_00103640 < *(ushort *)(_DAT_0010363c + 2)) {
    bVar6 = *(char *)(iVar8 + 0x9e) * '\x02' + *(char *)(iVar8 + 0xad);
    uVar1 = *(ushort *)(*(int *)(iVar8 + 0x90) + 10);
    cVar5 = '\x02';
    do {
      iVar7 = (uint)bVar6 * 10;
      puVar10 = (ushort *)(iVar7 + _DAT_00103648);
      uVar4 = (uint)*puVar10;
      uVar9 = (uint)*(ushort *)(*(int *)(iVar8 + 0x90) + 8);
      if ((uVar9 <= uVar4) && (uVar4 < uVar9 + (uVar1 & 0x3ff))) {
        *(ushort *)(iVar7 + _DAT_0010364c) = *(ushort *)(iVar7 + _DAT_0010364c) & (ushort)uVar2;
        *(ushort *)(iVar7 + _DAT_00103650) =
             *(ushort *)(iVar7 + _DAT_00103650) & 0x7fff | (ushort)_DAT_00103654;
        *(ushort *)(iVar7 + _DAT_00103658) = *(ushort *)(iVar7 + _DAT_00103658) & 0xff87;
        *puVar10 = 0;
        *(char *)(iVar8 + 0xaf) = *(char *)(iVar8 + 0xaf) + -1;
        *(bool *)(iVar8 + 0xae) = *(char *)(iVar8 + 0xae) == '\0';
      }
      bVar6 = (*(char *)(iVar8 + 0xad) == '\0') + *(char *)(iVar8 + 0x9e) * '\x02';
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    puVar3 = (undefined1 *)func_0x00081fe8(_DAT_0010365c,(param_1 & 0xff) << 8 | 1,0xff,1);
    *puVar3 = 1;
    func_0x0008203c();
    func_0x000841f0("tx_abort\n");
    func_0x0008c228(*(undefined2 *)(*(int *)(iVar8 + 0x90) + 8));
    if (*(int *)(iVar8 + 0x8c) == 0) {
      *(undefined2 *)(iVar8 + 0x96) = 0;
    }
    *(int *)(iVar8 + 0x90) = *(int *)(iVar8 + 0x8c);
    *(undefined4 *)(iVar8 + 0x8c) = 0;
  }
  return;
}
