// 功能：ESN 解密入口：计算并设置 src/dst 的 scatterwalk 偏移，调用 crypto_authenc_esn_copy 处理 ESN 序列号区域，再调用 crypto_ahash_digest 计算认证摘要并进入 decrypt_tail 路径。
// 名称：crypto_authenc_esn_decrypt
// 地址：0xc05104dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_esn_decrypt(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  iVar3 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x24);
  iVar8 = *(int *)(iVar3 + 0x44);
  iVar5 = *(int *)(iVar3 + 0x40);
  iVar6 = *(int *)(iVar3 + -0x40);
  iVar3 = *(int *)(iVar8 + 0x60);
  uVar4 = *(uint *)(iVar3 + 0x1c);
  iVar9 = *(int *)(iVar3 + -0x40);
  uVar4 = param_1 + 0x80 + uVar4 & ~uVar4;
  iVar3 = (*(int *)(param_1 + 0x1c) - iVar6) + *(int *)(param_1 + 0x18);
  if (iVar2 != iVar7) {
    iVar2 = crypto_authenc_esn_copy(param_1,iVar3);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x24);
  }
  scatterwalk_map_and_copy(iVar9 + uVar4,iVar2,iVar3,iVar6,0);
  if (iVar6 == 0) {
    crypto_authenc_esn_decrypt_tail(param_1,*(undefined4 *)(param_1 + 0x14));
  }
  else {
    scatterwalk_map_and_copy(auStack_30,iVar7,0,8,0);
    scatterwalk_map_and_copy(auStack_30,iVar7,4,4,1);
    iVar5 = iVar5 + param_1 + 0x80;
    scatterwalk_map_and_copy(auStack_2c,iVar7,iVar3,4,1);
    sg_init_table(param_1 + 0x60,2);
    uVar1 = scatterwalk_ffwd(param_1 + 0x60,iVar7,4);
    *(int *)(iVar5 + 0x18) = iVar3;
    *(uint *)(iVar5 + 0x20) = uVar4;
    *(int *)(iVar5 + 0x10) = iVar8 + 0x40;
    *(undefined4 *)(iVar5 + 0x1c) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar5 + 8) = 0xc0510b51;
    *(int *)(iVar5 + 0xc) = param_1;
    *(undefined4 *)(iVar5 + 0x14) = uVar1;
    iVar2 = crypto_ahash_digest(iVar5);
    if (iVar2 == 0) {
      crypto_authenc_esn_decrypt_tail(param_1,*(undefined4 *)(param_1 + 0x14));
    }
  }
  return;
}
