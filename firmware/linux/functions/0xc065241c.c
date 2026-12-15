// 功能：根据路由与目的地址确定出站报文的源地址，把选定地址写入 IPv4 首部；若路由未带首选源则查 FIB 并用 inet_select_addr 选择。
// 名称：ip_rt_get_source
// 地址：0xc065241c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0652494) */
/* WARNING: Removing unreachable block (ram,0xc065251c) */
/* WARNING: Removing unreachable block (ram,0xc06524a6) */
/* WARNING: Removing unreachable block (ram,0xc06524ac) */
/* WARNING: Removing unreachable block (ram,0xc06524ba) */
/* WARNING: Removing unreachable block (ram,0xc06524c4) */

void ip_rt_get_source(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (*(char *)(param_3 + 0x5e) == '\0') {
    *param_1 = *(int *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 0xc);
    return;
  }
  iVar2 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  __memzero(&uStack_48,0x30);
  uStack_24 = *(undefined4 *)(iVar2 + 0x10);
  uStack_48 = *(undefined4 *)(*(int *)(param_3 + 0xc) + 0xc0);
  uStack_44 = *(undefined4 *)(*(int *)(param_2 + 0x14) + 0xc0);
  uStack_40 = *(undefined4 *)(param_2 + 0x88);
  uStack_28 = *(undefined4 *)(iVar2 + 0xc);
  bStack_3c = *(byte *)(iVar2 + 1) & 0x1e;
  if (DAT_c082e408 == '\0') {
    uStack_58 = 0;
  }
  else {
    iVar1 = __fib_lookup(&DAT_c082e2c8,&uStack_48,auStack_5c,1);
    if (iVar1 == 0) {
      iVar2 = *(int *)(iStack_54 + 0x24);
      if (iVar2 == 0) {
        if (*(int *)(iStack_54 + 0x68) == DAT_c082e570) {
          iVar2 = *(int *)(iStack_54 + 100);
        }
        else {
          iVar2 = fib_info_update_nh_saddr(&DAT_c082e2c8,iStack_54 + 0x44);
        }
      }
      goto LAB_c06524dc;
    }
  }
  iVar1 = *(int *)(param_3 + 100);
  if (*(int *)(param_3 + 100) == 0) {
    iVar1 = *(int *)(iVar2 + 0x10);
  }
  iVar2 = inet_select_addr(*(undefined4 *)(param_3 + 0xc),iVar1);
LAB_c06524dc:
  *param_1 = iVar2;
  return;
}
