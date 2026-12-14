// 功能：实现 entry_00103fd0：处理相关业务逻辑；调用 func_0x000848cc、func_0x0008c490、func_0x0008c444、func_0x00081fe8、func_0x000841f0，使用字符串 "rx_invalid:%x,%x,%x "，并访问全局量 DAT_00162754，根据条件分支处理。
// 名称：entry_00103fd0
// 地址：0x103fd0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00103fd0(int param_1)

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
  uint local_2c;

  iVar7 = *(int *)(&DAT_00162754 + param_1 * 4);
  if (iVar7 == 0) {
    (*_DAT_00161990)(0,0,0);
    return;
  }
  if (*(char *)(iVar7 + 0x4b) != '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  iVar1 = func_0x000848cc(iVar7 + 0x50);
  iVar2 = func_0x0008c490(param_1,0);
  iVar6 = param_1 * 0x20;
  uVar5 = -(*(int *)(iVar6 + 0x406005d0) >> 0x1f);
  if ((*(byte *)(iVar7 + 0x49) ^ 1) == uVar5) {
    puVar10 = (uint *)(iVar6 + 0x406005d8);
    uVar4 = *puVar10 >> 0x10;
    puVar9 = (uint *)(iVar6 + 0x406005dc);
    uVar8 = *puVar9 >> 0x10;
    local_2c = (*(uint *)(iVar6 + 0x406005d4) & 0xfffff) >> 0x12;
    *puVar10 = *puVar10 & 0xffff;
    *puVar9 = *puVar9 & 0xffff;
  }
  else {
    puVar10 = (uint *)(iVar6 + 0x406005d8);
    uVar4 = *puVar10 & 0xffff;
    puVar9 = (uint *)(iVar6 + 0x406005dc);
    uVar8 = *puVar9 & 0xffff;
    local_2c = (*(uint *)(iVar6 + 0x406005d4) & 0x3ffff) >> 0x10;
    *puVar10 = *puVar10 & 0xffff0000;
    *puVar9 = *puVar9 & 0xffff0000;
  }
  if (iVar1 == 0) {
    if (iVar2 == 0) goto LAB_001040b2;
    if (uVar5 != 0) goto LAB_00104130;
  }
  else {
    if (uVar5 != 0) {
      *(uint *)(iVar6 + 0x406005d8) =
           *(uint *)(iVar6 + 0x406005d8) & 0xffff0000 | (uint)*(ushort *)(iVar1 + 4);
      if (iVar2 == 0) goto LAB_001040b2;
LAB_00104130:
      *(uint *)(iVar6 + 0x406005dc) =
           (uint)(ushort)(*(short *)(iVar2 + 4) + 4) | *(uint *)(iVar6 + 0x406005dc) & 0xffff0000;
      goto LAB_001040b2;
    }
    *(uint *)(iVar6 + 0x406005d8) =
         (uint)*(ushort *)(iVar1 + 4) << 0x10 | *(uint *)(iVar6 + 0x406005d8) & 0xffff;
    if (iVar2 == 0) goto LAB_001040b2;
  }
  *(uint *)(iVar6 + 0x406005dc) =
       (*(ushort *)(iVar2 + 4) + 4) * 0x10000 | *(uint *)(iVar6 + 0x406005dc) & 0xffff;
LAB_001040b2:
  if (uVar4 != 0) {
    func_0x0008c444(param_1,uVar4);
  }
  if (uVar8 != 0) {
    puVar3 = (undefined2 *)func_0x00081fe8(0x635,(uint)*(byte *)(iVar7 + 0x46) << 8 | 1,0xff,6);
    *puVar3 = (short)uVar8;
    *(char *)(puVar3 + 1) = (*(char *)(iVar7 + 0x58) + '\x01') * (char)*(undefined2 *)(iVar7 + 0x38)
    ;
    *(char *)((int)puVar3 + 3) = (char)local_2c;
    DAT_0010e57c = DAT_0010e57c + 1;
    if (local_2c != 0) {
      DAT_0010e578 = DAT_0010e578 + 1;
      func_0x000841f0("rx_invalid:%x,%x,%x\n",local_2c);
    }
    *(char *)(puVar3 + 2) = (char)param_1;
    func_0x0008203c(puVar3);
  }
  return;
}
