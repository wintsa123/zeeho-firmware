// 功能：绑定隧道输出设备：按远端地址查路由确定输出dev与本地源地址，写入tunnel->parms并释放dst。
// 名称：ip_tunnel_bind_dev
// 地址：0xc06846f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_tunnel_bind_dev(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 auStack_58 [3];
  byte bStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;

  iVar7 = *(int *)(param_1 + 0x4e0);
  iVar6 = *(int *)(param_1 + 0x4ec) + 0x14;
  if (iVar7 == 0) {
LAB_c068470c:
    if ((*(int *)(param_1 + 0x4c0) == 0) ||
       (iVar7 = __dev_get_by_index(*(undefined4 *)(param_1 + 0x490)), iVar7 == 0)) {
      sVar5 = 0x20;
      iVar3 = 0x5dc;
      goto LAB_c068471a;
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x4d1);
    uVar2 = *(undefined1 *)(param_1 + 0x4d9);
    uVar9 = *(undefined4 *)(param_1 + 0x4dc);
    uVar8 = *(undefined4 *)(param_1 + 0x4cc);
    uVar10 = *(undefined4 *)(param_1 + 0x4c0);
    __memzero(auStack_58,0x30);
    auStack_58[0] = uVar10;
    bStack_4c = bVar1 & 0x1e;
    uStack_4a = uVar2;
    uStack_38 = uVar9;
    iStack_34 = iVar7;
    uStack_30 = uVar8;
    uVar4 = ip_route_output_flow(*(undefined4 *)(param_1 + 0x490),auStack_58,0);
    if (0xfffff000 < uVar4) {
      if (*(short *)(param_1 + 0x154) == 1) {
        *(undefined4 *)(param_1 + 0x4ac) = 0xffff8ad0;
      }
      else {
        *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 0x10;
        *(undefined4 *)(param_1 + 0x4ac) = 0xffff8ad0;
      }
      goto LAB_c068470c;
    }
    iVar7 = *(int *)(uVar4 + 0xc);
    dst_release();
    if (*(short *)(param_1 + 0x154) != 1) {
      *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 0x10;
    }
    *(undefined4 *)(param_1 + 0x4ac) = 0xffff8ad0;
    if (iVar7 == 0) goto LAB_c068470c;
  }
  iVar3 = *(int *)(iVar7 + 0x150);
  sVar5 = *(short *)(iVar7 + 0x156) + *(short *)(iVar7 + 0x15a);
LAB_c068471a:
  *(short *)(param_1 + 0x15a) = sVar5 + (short)iVar6;
  iVar3 = iVar3 - (iVar6 + (uint)*(ushort *)(param_1 + 0x156));
  if (iVar3 < 0x44) {
    iVar3 = 0x44;
  }
  return iVar3;
}
