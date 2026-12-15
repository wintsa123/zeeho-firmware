// 功能：添加 grhead。
// 名称：add_grhead
// 地址：0xc06b2088
// 组件：Linux
// 反编译器：Ghidra 12.2

int add_grhead(int param_1,undefined4 *param_2,undefined1 param_3,int *param_4,undefined4 param_5)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;

  if ((param_1 != 0) || (param_1 = mld_newpack(param_2[4],param_5), param_1 != 0)) {
    puVar2 = (undefined1 *)skb_put(param_1,0x14);
    *puVar2 = param_3;
    puVar2[1] = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(puVar2 + 4) = *param_2;
    *(undefined4 *)(puVar2 + 8) = uVar3;
    *(undefined4 *)(puVar2 + 0xc) = uVar4;
    *(undefined4 *)(puVar2 + 0x10) = uVar6;
    iVar7 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
    uVar1 = *(ushort *)(iVar7 + 6);
    uVar5 = ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) + 1;
    *(ushort *)(iVar7 + 6) = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
    *param_4 = (int)puVar2;
  }
  return param_1;
}
