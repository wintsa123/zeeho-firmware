// 功能：按指定扰动值计算 skb 流哈希：做 flow dissect 提取 flow_keys，用 siphash（全局密钥与扰动值）计算并返回哈希值，不写入 skb。
// 名称：skb_get_hash_perturb
// 地址：0xc0623300
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_get_hash_perturb(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar5;
  int *piVar4;
  uint uVar6;
  undefined1 auStack_58 [2];
  short sStack_56;
  undefined1 auStack_50 [16];
  ushort uStack_40;
  ushort uStack_3e;
  int aiStack_3c [4];
  int aiStack_2c [6];

  __memzero(auStack_58,0x40);
  __skb_flow_dissect(param_1,&DAT_c0800e30,auStack_58,0,0,0,0,4);
  iVar2 = aiStack_3c[0];
  if (sStack_56 == 2) {
    if ((aiStack_3c[1] - aiStack_3c[0] < 0) ||
       ((uVar1 = uStack_40, aiStack_3c[1] == aiStack_3c[0] && (uStack_3e < uStack_40)))) {
      aiStack_3c[0] = aiStack_3c[1];
      aiStack_3c[1] = iVar2;
      uVar1 = uStack_3e;
      uStack_3e = uStack_40;
    }
LAB_c062338e:
    uStack_40 = uVar1;
    uVar6 = (uint)(ushort)(sStack_56 - 2);
  }
  else {
    if (sStack_56 == 3) {
      iVar2 = memcmp(aiStack_2c,aiStack_3c,0x10);
      uVar1 = uStack_40;
      if ((iVar2 < 0) || ((iVar2 == 0 && (uStack_3e < uStack_40)))) {
        piVar4 = aiStack_3c;
        do {
          piVar5 = piVar4 + 1;
          iVar2 = piVar4[4];
          piVar4[4] = *piVar4;
          *piVar4 = iVar2;
          piVar4 = piVar5;
        } while (piVar5 != aiStack_2c);
        uStack_40 = uStack_3e;
        uStack_3e = uVar1;
        uVar1 = uStack_40;
      }
      goto LAB_c062338e;
    }
    uVar6 = (uint)(ushort)(sStack_56 - 2);
    if (4 < uVar6) {
      uVar3 = 0x14;
      goto LAB_c062335e;
    }
  }
  uVar3 = *(undefined4 *)(&DAT_c06f7e44 + uVar6 * 4);
LAB_c062335e:
  iVar2 = __siphash_aligned(auStack_50,uVar3,param_2);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  return iVar2;
}
