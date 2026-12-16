// 功能：计算对称流哈希：flow dissect 后用 memcmp 比较两端地址/端口，将较小者置于前做规范化，再以 siphash 计算，使正反向流得到相同哈希。
// 名称：__skb_get_hash_symmetric
// 地址：0xc0623640
// 组件：Linux
// 反编译器：Ghidra 12.2

int __skb_get_hash_symmetric(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar5;
  int *piVar4;
  uint uVar6;
  undefined1 auStack_50 [2];
  short sStack_4e;
  undefined1 auStack_48 [16];
  ushort uStack_38;
  ushort uStack_36;
  int aiStack_34 [4];
  int aiStack_24 [5];

  iVar2 = __do_once_start(0xc084bf80,auStack_50);
  if (iVar2 != 0) {
    get_random_bytes(&DAT_c0800e20,0x10);
    __do_once_done(0xc084bf80,&DAT_c082ebbc,auStack_50);
  }
  __memzero(auStack_50,0x40);
  __skb_flow_dissect(param_1,&DAT_c0800e4c,auStack_50,0,0,0,0,4);
  iVar2 = aiStack_34[0];
  uVar1 = uStack_38;
  if (sStack_4e == 2) {
    if ((aiStack_34[1] - aiStack_34[0] < 0) ||
       ((aiStack_34[1] == aiStack_34[0] && (uStack_36 < uStack_38)))) {
      aiStack_34[0] = aiStack_34[1];
      aiStack_34[1] = iVar2;
      uStack_38 = uStack_36;
      uStack_36 = uVar1;
    }
LAB_c06236f2:
    uVar6 = (uint)(ushort)(sStack_4e - 2);
  }
  else {
    if (sStack_4e == 3) {
      iVar2 = memcmp(aiStack_24,aiStack_34,0x10);
      uVar1 = uStack_38;
      if ((iVar2 < 0) || ((iVar2 == 0 && (uStack_36 < uStack_38)))) {
        piVar4 = aiStack_34;
        do {
          piVar5 = piVar4 + 1;
          iVar2 = piVar4[4];
          piVar4[4] = *piVar4;
          *piVar4 = iVar2;
          piVar4 = piVar5;
        } while (piVar5 != aiStack_24);
        uStack_38 = uStack_36;
        uStack_36 = uVar1;
      }
      goto LAB_c06236f2;
    }
    uVar6 = (uint)(ushort)(sStack_4e - 2);
    if (4 < uVar6) {
      uVar3 = 0x14;
      goto LAB_c06236b8;
    }
  }
  uVar3 = *(undefined4 *)(&DAT_c06f7e44 + uVar6 * 4);
LAB_c06236b8:
  iVar2 = __siphash_aligned(auStack_48,uVar3,&DAT_c0800e20);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  return iVar2;
}
