// 功能：echainiv 模板的加密：处理 IV 生成与前一块密文链接，调用底层 skcipher 加密并把认证信息写回输出尾部。
// 名称：echainiv_encrypt
// 地址：0xc050857c
// 组件：Linux
// 反编译器：Ghidra 12.2

int echainiv_encrypt(int param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined1 uStack00000007;

  iVar11 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x1c);
  uVar9 = *(uint *)(*(int *)(iVar11 + 0x20) + -0x24);
  if (uVar3 < uVar9) {
    iVar11 = -0x16;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x28);
    iVar10 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x50) = *(int *)(iVar11 + 0x40) + 0x40;
    if (*(int *)(param_1 + 0x24) != iVar8) {
      iVar13 = *(int *)(iVar11 + 0x44);
      iVar6 = *(int *)(param_1 + 0x18);
      iVar4 = *(int *)(param_1 + 0x14);
      piVar12 = (int *)((uint)(&uStack00000007 + -(*(int *)(iVar13 + 0x10) + 0x7fU & 0xfffffff8)) &
                       0xffffffc0);
      piVar12[2] = *(int *)(param_1 + 0x24);
      piVar12[3] = iVar8;
      piVar12[9] = iVar4;
      piVar12[8] = iVar13 + 0x40;
      *piVar12 = iVar6 + uVar3;
      piVar12[6] = 0;
      piVar12[7] = 0;
      piVar12[1] = 0;
      iVar8 = (**(code **)(iVar13 + 4))(piVar12);
      if (iVar8 != 0) {
        return iVar8;
      }
      iVar8 = *(int *)(param_1 + 0x28);
      uVar3 = *(uint *)(param_1 + 0x1c);
    }
    *(uint *)(param_1 + 0x5c) = uVar3;
    *(int *)(param_1 + 0x60) = iVar10;
    uVar3 = uVar9 - 8;
    uVar7 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 100) = iVar8;
    *(int *)(param_1 + 0x68) = iVar8;
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x58) = uVar7;
    uVar2 = *(uint *)(iVar10 + uVar3);
    uVar5 = *(uint *)(iVar10 + uVar3 + 4);
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    if (uVar9 != 0) {
      __memzero(iVar10,uVar9);
      iVar8 = *(int *)(param_1 + 0x28);
      uVar7 = *(undefined4 *)(param_1 + 0x18);
    }
    scatterwalk_map_and_copy(iVar10,iVar8,uVar7,uVar9,1);
    while( true ) {
      iVar8 = *(int *)(iVar11 + uVar9 + 0x40 + 4);
      uVar9 = *(uint *)(iVar11 + uVar9 + 0x40) | 1;
      lVar1 = (ulonglong)uVar9 * (ulonglong)uVar5;
      *(int *)(iVar10 + uVar3) = (int)lVar1;
      *(uint *)(iVar10 + uVar3 + 4) =
           (int)((ulonglong)lVar1 >> 0x20) +
           uVar5 * iVar8 +
           uVar9 * (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18);
      if (uVar3 == 0) break;
      uVar9 = uVar3;
      uVar3 = uVar3 - 8;
    }
    iVar11 = (**(code **)(*(int *)(*(int *)(param_1 + 0x50) + 0x20) + -0x38))(param_1 + 0x40);
  }
  return iVar11;
}
