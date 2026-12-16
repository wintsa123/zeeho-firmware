// 功能：结束统计属性转储：回填嵌套属性长度；兼容模式下用 nla_put_64bit 写入旧式 tc_stats，否则写应用扩展统计；恢复 BH、kfree 临时缓冲，失败返回 -1。
// 名称：gnet_stats_finish_copy
// 地址：0xc06216f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gnet_stats_finish_copy(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  short *psVar3;

  psVar3 = (short *)param_1[2];
  if (psVar3 != (short *)0x0) {
    *psVar3 = (short)*(undefined4 *)(param_1[1] + 0x9c) - (short)psVar3;
  }
  if (param_1[3] == 0) {
LAB_c0621708:
    if ((param_1[4] != 0) && (param_1[6] != 0)) {
      iVar2 = nla_put_64bit(param_1[1],param_1[4],param_1[7],param_1[6],param_1[5]);
      if (iVar2 != 0) {
        if (*param_1 != 0) {
          __local_bh_enable_ip(0xc0621746,0x200);
        }
        goto LAB_c0621774;
      }
    }
    if (*param_1 != 0) {
      __local_bh_enable_ip(0xc0621710,0x200);
    }
    kfree(param_1[6]);
    uVar1 = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  else {
    iVar2 = nla_put_64bit(param_1[1],param_1[3],0x28,param_1 + 8,param_1[5]);
    if (iVar2 == 0) goto LAB_c0621708;
    if (*param_1 != 0) {
      __local_bh_enable_ip(0xc062176a,0x200);
    }
LAB_c0621774:
    kfree(param_1[6]);
    uVar1 = 0xffffffff;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  return uVar1;
}
