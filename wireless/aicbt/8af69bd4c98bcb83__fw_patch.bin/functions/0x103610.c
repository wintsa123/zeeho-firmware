// 功能：实现 entry_00103610：处理相关业务逻辑；调用 func_0x0008488c、func_0x0008c44c、func_0x0008c400、func_0x00082018、func_0x00081f98，操作全局量 DAT_00162748、LAB_001036f2，根据条件分支处理，读写参数对象字段。
// 名称：entry_00103610
// 地址：0x103610
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00103610(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  byte local_2c;

  iVar7 = *(int *)(&DAT_00162748 + param_1 * 4);
  if (iVar7 == 0) {
    (*_DAT_00161990)(0,0,0);
    return;
  }
  if (*(char *)(iVar7 + 0x4b) != '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  iVar1 = func_0x0008488c(iVar7 + 0x50);
  iVar2 = func_0x0008c44c(param_1,0);
  iVar6 = param_1 * 0x20;
  uVar5 = -(*(int *)(iVar6 + 0x406005d0) >> 0x1f);
  if ((*(byte *)(iVar7 + 0x49) ^ 1) == uVar5) {
    puVar10 = (uint *)(iVar6 + 0x406005d8);
    uVar4 = *puVar10 >> 0x10;
    puVar9 = (uint *)(iVar6 + 0x406005dc);
    uVar8 = *puVar9 >> 0x10;
    local_2c = (byte)((*(uint *)(iVar6 + 0x406005d4) & 0xfffff) >> 0x12);
    *puVar10 = *puVar10 & 0xffff;
    *puVar9 = *puVar9 & 0xffff;
  }
  else {
    puVar10 = (uint *)(iVar6 + 0x406005d8);
    uVar4 = *puVar10 & 0xffff;
    puVar9 = (uint *)(iVar6 + 0x406005dc);
    uVar8 = *puVar9 & 0xffff;
    local_2c = (byte)((uint)*(undefined4 *)(iVar6 + 0x406005d4) >> 0x10) & 3;
    *puVar10 = *puVar10 & 0xffff0000;
    *puVar9 = *puVar9 & 0xffff0000;
  }
  if (iVar1 == 0) {
    if (iVar2 == 0) goto LAB_001036f2;
    if (uVar5 != 0) goto LAB_00103770;
  }
  else {
    if (uVar5 != 0) {
      *(uint *)(iVar6 + 0x406005d8) =
           *(uint *)(iVar6 + 0x406005d8) & 0xffff0000 | (uint)*(ushort *)(iVar1 + 4);
      if (iVar2 == 0) goto LAB_001036f2;
LAB_00103770:
      *(uint *)(iVar6 + 0x406005dc) =
           (uint)(ushort)(*(short *)(iVar2 + 4) + 4) | *(uint *)(iVar6 + 0x406005dc) & 0xffff0000;
      goto LAB_001036f2;
    }
    *(uint *)(iVar6 + 0x406005d8) =
         (uint)*(ushort *)(iVar1 + 4) << 0x10 | *(uint *)(iVar6 + 0x406005d8) & 0xffff;
    if (iVar2 == 0) goto LAB_001036f2;
  }
  *(uint *)(iVar6 + 0x406005dc) =
       (*(ushort *)(iVar2 + 4) + 4) * 0x10000 | *(uint *)(iVar6 + 0x406005dc) & 0xffff;
LAB_001036f2:
  if (uVar4 != 0) {
    func_0x0008c400(param_1,uVar4);
    func_0x00082018(0x636,(uint)*(byte *)(iVar7 + 0x46) << 8 | 1,0xff);
  }
  if (uVar8 != 0) {
    puVar3 = (undefined2 *)func_0x00081f98(0x635,(uint)*(byte *)(iVar7 + 0x46) << 8 | 1,0xff,6);
    *puVar3 = (short)uVar8;
    *(char *)(puVar3 + 1) = (*(char *)(iVar7 + 0x58) + '\x01') * (char)*(undefined2 *)(iVar7 + 0x38)
    ;
    *(byte *)((int)puVar3 + 3) = local_2c;
    *(char *)(puVar3 + 2) = (char)param_1;
    func_0x00081fec();
  }
  return;
}
