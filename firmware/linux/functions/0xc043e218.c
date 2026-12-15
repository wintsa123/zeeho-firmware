// 功能：内部读取 dumper 当前一条日志：用 msg_print_text 把当前游标处记录格式化到缓冲并推进游标，返回写入长度。
// 名称：kmsg_dump_get_line_nolock
// 地址：0xc043e218
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char kmsg_dump_get_line_nolock
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5)

{
  uint uVar1;
  int iVar3;
  undefined4 uVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  bool bVar9;

  uVar2 = _DAT_c08397c0;
  uVar6 = _DAT_c08397b4;
  uVar5 = _DAT_c08397b0;
  cVar7 = *(char *)(param_1 + 0x10);
  if (cVar7 != '\0') {
    uVar4 = *(uint *)(param_1 + 0x24);
    bVar9 = _DAT_c08397b4 <= uVar4;
    if (uVar4 == _DAT_c08397b4) {
      bVar9 = _DAT_c08397b0 <= *(uint *)(param_1 + 0x20);
    }
    uVar1 = *(uint *)(param_1 + 0x20);
    if (!bVar9) {
      *(uint *)(param_1 + 0x20) = _DAT_c08397b0;
      *(uint *)(param_1 + 0x24) = uVar6;
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      uVar1 = uVar5;
      uVar4 = uVar6;
    }
    bVar9 = _DAT_c08397bc <= uVar4;
    if (uVar4 == _DAT_c08397bc) {
      bVar9 = _DAT_c08397b8 <= uVar1;
    }
    if (!bVar9) {
      iVar8 = *(int *)(param_1 + 0x14) + DAT_c080a598;
      iVar3 = DAT_c080a598;
      if (*(short *)(iVar8 + 8) != 0) {
        iVar3 = iVar8;
      }
      uVar2 = msg_print_text(iVar3,param_2,param_3,param_4,param_4);
      uVar6 = (uint)*(ushort *)(DAT_c080a598 + *(int *)(param_1 + 0x14) + 8);
      uVar5 = *(int *)(param_1 + 0x14) + uVar6;
      if (uVar6 == 0) {
        uVar5 = (uint)*(ushort *)(DAT_c080a598 + 8);
      }
      uVar6 = *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x14) = uVar5;
      *(uint *)(param_1 + 0x20) = uVar6 + 1;
      *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar6);
      goto LAB_c043e29c;
    }
  }
  cVar7 = '\0';
  uVar2 = 0;
LAB_c043e29c:
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uVar2;
  }
  return cVar7;
}
