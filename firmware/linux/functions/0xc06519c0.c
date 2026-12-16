// 功能：在 FIB 异常中更新路径 MTU：按 flowi4 查表并比较新 MTU 与现有值，必要时创建或刷新 fnhe 异常项。
// 名称：__ip_rt_update_pmtu
// 地址：0xc06519c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0651a26) */
/* WARNING: Removing unreachable block (ram,0xc0651a38) */
/* WARNING: Removing unreachable block (ram,0xc0651aae) */
/* WARNING: Removing unreachable block (ram,0xc0651a3e) */
/* WARNING: Removing unreachable block (ram,0xc0651a40) */
/* WARNING: Removing unreachable block (ram,0xc0651a4a) */

void __ip_rt_update_pmtu(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_34 [8];
  int iStack_2c;

  if ((int)((uint)*(byte *)(param_1 + 0x68) << 0x1f) < 0) {
    return;
  }
  if (((*(uint *)(*(uint *)(param_1 + 0x14) & 0xfffffffc) & 4) == 0) &&
     (uVar1 = ipv4_mtu(), param_3 <= uVar1)) {
    uVar1 = param_3;
    if (param_3 < 0x228) {
      uVar1 = 0x228;
    }
    if ((uVar1 != *(uint *)(param_1 + 0x68) >> 1) || (-1 < -*(int *)(param_1 + 0x18))) {
      if ((DAT_c082e408 != '\0') &&
         (iVar2 = __fib_lookup(&DAT_c082e2c8,param_2,auStack_34,1), iVar2 == 0)) {
        update_or_create_fnhe
                  (iStack_2c + 0x44,*(undefined4 *)(param_2 + 0x24),0,uVar1,param_3 < 0x228,30000);
      }
      return;
    }
  }
  return;
}
