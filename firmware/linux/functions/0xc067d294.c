// 功能：计算指定目的地址对应的首选源地址(SPEC_DST)：先查路由取源地址，查不到时用inet_select_addr按输出设备选择，并更新下一跳saddr。
// 名称：fib_compute_spec_dst
// 地址：0xc067d294
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067d310) */
/* WARNING: Removing unreachable block (ram,0xc067d3c2) */
/* WARNING: Removing unreachable block (ram,0xc067d324) */
/* WARNING: Removing unreachable block (ram,0xc067d32a) */
/* WARNING: Removing unreachable block (ram,0xc067d32c) */
/* WARNING: Removing unreachable block (ram,0xc067d336) */

int fib_compute_spec_dst(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte abStack_3c [24];
  undefined4 uStack_24;

  if ((*(uint *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x58) & 0xb0000000) == 0x80000000) {
    return *(int *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x10);
  }
  iVar5 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  uVar1 = *(uint *)(iVar4 + 0xc);
  iVar3 = *(int *)(iVar5 + 0x1bc);
  if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xfd;
  }
  else {
    if ((iVar3 == 0) || ((iRam00000060 == 0 && (*(int *)(iVar3 + 0xc4) == 0)))) {
      mmioset(abStack_3c,0,0x24);
      uStack_40 = 0;
    }
    else {
      mmioset(abStack_3c,0,0x24);
      uStack_40 = *(undefined4 *)(param_1 + 0x88);
    }
    uStack_44 = 1;
    uStack_48 = 0;
    abStack_3c[1] = 0;
    abStack_3c[0] = *(byte *)(iVar4 + 1) & 0x1e;
    uStack_24 = *(undefined4 *)(iVar4 + 0xc);
    if (DAT_c082e408 == '\0') {
      uStack_58 = 0;
    }
    else {
      iVar3 = __fib_lookup(&DAT_c082e2c8,&uStack_48,auStack_5c,1);
      if (iVar3 == 0) {
        if (*(int *)(iStack_54 + 0x24) != 0) {
          return *(int *)(iStack_54 + 0x24);
        }
        if (*(int *)(iStack_54 + 0x68) == DAT_c082e570) {
          return *(int *)(iStack_54 + 100);
        }
        iVar3 = fib_info_update_nh_saddr(&DAT_c082e2c8,iStack_54 + 0x44);
        return iVar3;
      }
    }
    uVar2 = 0;
    uVar1 = *(uint *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0xc);
  }
  iVar3 = inet_select_addr(iVar5,uVar1,uVar2);
  return iVar3;
}
