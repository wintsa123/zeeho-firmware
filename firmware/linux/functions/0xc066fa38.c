// 功能：写入 Fast Open 缓存：取得 metrics 条目后加 seqlock，更新 cookie、SYN 数据、成功/失败计数及限速标志。
// 名称：tcp_fastopen_cache_set
// 地址：0xc066fa38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_fastopen_cache_set(int param_1,int param_2,undefined4 *param_3,int param_4,ushort param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_20;

  if (*(int *)(param_1 + 0xc4) == 0) {
    return;
  }
  iStack_20 = param_4;
  iVar1 = tcp_get_metrics(param_1,*(int *)(param_1 + 0xc4),1);
  if (iVar1 == 0) {
    return;
  }
  *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) + 0x200;
  _DAT_c084d224 = _DAT_c084d224 + 1;
  if (param_2 != 0) {
    *(short *)(iVar1 + 0x50) = (short)param_2;
  }
  if ((param_3 == (undefined4 *)0x0) || (*(char *)(param_3 + 4) < '\x01')) {
    if (((*(byte *)(iVar1 + 0x53) & 0xf) >> 2 < (uint)param_5) &&
       ((*(char *)(iVar1 + 0x68) < '\x01' && (*(char *)(iVar1 + 0x69) == '\0')))) {
      *(byte *)(iVar1 + 0x53) = *(byte *)(iVar1 + 0x53) & 0xf3 | (byte)((param_5 & 3) << 2);
    }
  }
  else {
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    *(undefined4 *)(iVar1 + 0x58) = *param_3;
    *(undefined4 *)(iVar1 + 0x5c) = uVar2;
    *(undefined4 *)(iVar1 + 0x60) = uVar3;
    *(undefined4 *)(iVar1 + 100) = uVar4;
    *(undefined4 *)(iVar1 + 0x68) = param_3[4];
  }
  if (param_4 == 0) {
    *(ushort *)(iVar1 + 0x52) = *(ushort *)(iVar1 + 0x52) & 0xfc00;
  }
  else {
    *(ushort *)(iVar1 + 0x52) =
         *(ushort *)(iVar1 + 0x52) & 0xfc00 | *(ushort *)(iVar1 + 0x52) + 1 & 0x3ff;
    *(undefined4 *)(iVar1 + 0x54) = 0xffff8ad0;
  }
  _DAT_c084d224 = _DAT_c084d224 + 1;
  __local_bh_enable_ip(0xc066faaa,0x200);
  return;
}
