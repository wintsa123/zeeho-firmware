// 功能：解析 debugfs 挂载选项字符串：按逗号分隔并用 match_token 识别 uid/gid/mode，数值用 match_int/match_octal 校验，非法返回 -EINVAL。
// 名称：debugfs_parse_options
// 地址：0xc04ec8f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_parse_options(char *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  char *apcStack_34 [2];
  int iStack_2c;
  undefined1 auStack_28 [24];

  *(undefined2 *)(param_2 + 2) = 0x1c0;
  apcStack_34[0] = param_1;
LAB_c04ec916:
  do {
    pcVar1 = strsep(apcStack_34,",");
    while( true ) {
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
      if (*pcVar1 == '\0') goto LAB_c04ec916;
      iVar2 = match_token(pcVar1,&DAT_c06db880,auStack_28);
      if (iVar2 == 1) break;
      if (iVar2 == 2) {
        iVar2 = match_octal(auStack_28,&iStack_2c);
        if (iVar2 != 0) {
          return 0xffffffea;
        }
        *(ushort *)(param_2 + 2) = (ushort)iStack_2c & 0xfff;
        goto LAB_c04ec916;
      }
      if (iVar2 != 0) goto LAB_c04ec916;
      iVar2 = match_int(auStack_28,&iStack_2c);
      if (iVar2 != 0) {
        return 0xffffffea;
      }
      if (iStack_2c == -1) {
        return 0xffffffea;
      }
      *param_2 = iStack_2c;
      pcVar1 = strsep(apcStack_34,",");
    }
    iVar2 = match_int(auStack_28,&iStack_2c);
    if ((iVar2 != 0) || (iStack_2c == -1)) {
      return 0xffffffea;
    }
    param_2[1] = iStack_2c;
  } while( true );
}
