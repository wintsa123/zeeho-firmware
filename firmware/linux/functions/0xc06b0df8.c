// 功能：igmp6_mcf 序列遍历推进：在设备、inet6_dev 与组播组链表中游走，返回下一个带源过滤信息的组播组地址项。
// 名称：igmp6_mcf_get_next
// 地址：0xc06b0df8
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp6_mcf_get_next(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;

  piVar2 = *(int **)(param_1 + 0x48);
  if (*param_2 != 0) {
    return *param_2;
  }
  uVar4 = (uint)&uStack_20 & 0xffffe000;
  uStack_20 = param_4;
  do {
    __local_bh_enable_ip(0xc06b0e16,0x200);
    iVar3 = *(int *)(piVar2[2] + 0x14);
    piVar2[2] = iVar3;
LAB_c06b0e28:
    if (iVar3 == 0) {
      do {
        if (piVar2[1] != 0) {
          __local_bh_enable_ip(0xc06b0e2e,0x200);
        }
        puVar1 = *(undefined4 **)(*piVar2 + 0x34);
        if (puVar1 == &DAT_c082e368) {
          *piVar2 = 0;
LAB_c06b0e7c:
          piVar2[1] = 0;
          return 0;
        }
        *piVar2 = (int)(puVar1 + -0xd);
        if (puVar1 + -0xd == (undefined4 *)0x0) goto LAB_c06b0e7c;
        iVar3 = puVar1[100];
        piVar2[1] = iVar3;
        if (iVar3 == 0) goto LAB_c06b0e74;
        *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 0x200;
        iVar3 = *(int *)(piVar2[1] + 0xc);
        piVar2[2] = iVar3;
        if (iVar3 != 0) break;
      } while( true );
    }
    *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 0x200;
    if (*(int *)(piVar2[2] + 0x18) != 0) {
      return *(int *)(piVar2[2] + 0x18);
    }
  } while( true );
LAB_c06b0e74:
  iVar3 = piVar2[2];
  goto LAB_c06b0e28;
}
