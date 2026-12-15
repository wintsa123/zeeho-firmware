// 功能：IPv4 转发收尾：如报文带源路由选项则补齐转发选项，随后调用 dst_output 发送。
// 名称：ip_forward_finish
// 地址：0xc0654124
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_forward_finish(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_98 [128];

  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = *(int *)(param_1 + 0xd8);
  uVar3 = *(uint *)(iVar1 + 0x20);
  *(uint *)(iVar1 + 0x20) = uVar3 + 1;
  *(uint *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + (uint)(0xfffffffe < uVar3);
  __local_bh_enable_ip(ip_forward_finish,0x200);
  iVar1 = *(int *)(param_1 + 0xd8);
  uVar3 = *(uint *)(param_3 + 0x54);
  uVar2 = *(uint *)(iVar1 + 0x30);
  *(uint *)(iVar1 + 0x30) = uVar2 + uVar3;
  *(uint *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) + (uint)CARRY4(uVar2,uVar3);
  if (*(char *)(param_3 + 0x24) != '\0') {
    ip_forward_options(param_3);
  }
                    /* WARNING: Could not recover jumptable at 0xc0654188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x2c))(param_1,param_2,param_3);
  return;
}
