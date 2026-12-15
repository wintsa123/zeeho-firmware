// 功能：解析 devinfo 配置字符串：支持带引号格式，按冒号拆分厂商/型号、按逗号拆分标志，循环调用 scsi_dev_info_list_add_keyed 添加，格式错误返回 -EINVAL。
// 名称：scsi_dev_info_list_add_str
// 地址：0xc059e7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_dev_info_list_add_str(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *__delim;
  char *pcStack_1c;

  if ((param_1 == (char *)0x0) || (*param_1 != '\"')) {
    __delim = ",";
    pcStack_1c = param_1;
  }
  else {
    pcStack_1c = param_1 + 1;
    __delim = ",\"";
  }
  pcVar1 = strsep(&pcStack_1c,":");
  if (pcVar1 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if (*pcVar1 != '\0') {
      while( true ) {
        pcVar3 = strsep(&pcStack_1c,":");
        if ((pcVar3 == (char *)0x0) || (pcVar2 = strsep(&pcStack_1c,__delim), pcVar2 == (char *)0x0)
           ) break;
        iVar4 = scsi_dev_info_list_add_keyed(0,pcVar1,pcVar3,pcVar2,0,0);
        pcVar1 = strsep(&pcStack_1c,":");
        if (pcVar1 == (char *)0x0) {
          return iVar4;
        }
        if (*pcVar1 == '\0' || iVar4 != 0) {
          return iVar4;
        }
      }
      iVar4 = -0x16;
      printk(&DAT_c076bb78,"scsi_dev_info_list_add_str",pcVar1,pcVar3,0);
      strsep(&pcStack_1c,":");
    }
  }
  return iVar4;
}
