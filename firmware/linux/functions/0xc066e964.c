// 功能：sysctl 设置允许的拥塞控制算法：kstrdup 后按空格 strsep 拆分校验算法名，构建 16 位允许位图，至少保留一个，失败恢复原值。
// 名称：tcp_set_allowed_congestion_control
// 地址：0xc066e964
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_set_allowed_congestion_control(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *apcStack_2c [2];
  char *apcStack_24 [2];

  apcStack_2c[0] = param_1;
  pcVar1 = (char *)kstrdup(param_1,0x24200c0);
  apcStack_24[0] = pcVar1;
  if (pcVar1 == (char *)0x0) {
    return 0xfffffff4;
  }
  do {
    pcVar2 = strsep(apcStack_24," ");
    puVar4 = DAT_c0830188;
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) goto joined_r0xc066e9d4;
    if ((undefined4 **)DAT_c0830188 == &DAT_c0830188) break;
    while (iVar3 = strcmp((char *)(puVar4 + 0x11),pcVar2), iVar3 != 0) {
      puVar4 = (undefined4 *)*puVar4;
      if ((undefined4 **)puVar4 == &DAT_c0830188) goto LAB_c066e9be;
    }
  } while (puVar4 != (undefined4 *)0x0);
LAB_c066e9be:
  uVar5 = 0xfffffffe;
  goto LAB_c066e9c2;
joined_r0xc066e9d4:
  for (; (undefined4 **)puVar4 != &DAT_c0830188; puVar4 = (undefined4 *)*puVar4) {
    puVar4[3] = puVar4[3] & 0xfffffffe;
  }
LAB_c066e9f4:
  pcVar2 = strsep(apcStack_2c," ");
  uVar5 = 0;
  if (pcVar2 != (char *)0x0) {
    if (*pcVar2 == '\0') {
      uVar5 = 0;
      goto LAB_c066e9c2;
    }
    puVar4 = DAT_c0830188;
    if ((undefined4 **)DAT_c0830188 != &DAT_c0830188) {
      do {
        iVar3 = strcmp((char *)(puVar4 + 0x11),pcVar2);
        if (iVar3 == 0) {
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[3] = puVar4[3] | 1;
            goto LAB_c066e9f4;
          }
          break;
        }
        puVar4 = (undefined4 *)*puVar4;
      } while ((undefined4 **)puVar4 != &DAT_c0830188);
    }
    warn_slowpath_null("net/ipv4/tcp_cong.c",0x144);
    goto LAB_c066e9f4;
  }
LAB_c066e9c2:
  kfree(pcVar1);
  return uVar5;
}
