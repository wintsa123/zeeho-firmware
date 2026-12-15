// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e67ebc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e67e6a
// 地址：0x2e67e6a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e67e6a(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int unaff_gp;
  undefined4 local_20;
  undefined4 *local_1c;

  local_1c = (undefined4 *)(unaff_gp + -0x1e590);
  do {
    if (local_1c == (undefined4 *)(unaff_gp + -0x1e530)) {
      return -2;
    }
    pcVar4 = (char *)*local_1c;
    pcVar5 = param_1;
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        if (*pcVar4 == '\0') {
LAB_ram_02e67ebc:
          if (local_1c[1] == 0) {
            local_20 = 0;
          }
          else {
            iVar3 = FUN_ram_02e67e6a(local_1c[1],&local_20);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          if (((code *)local_1c[4] == (code *)0x0) ||
             (iVar3 = (*(code *)local_1c[4])(&local_1c,local_20,pcVar5), iVar3 == 0)) {
            *param_2 = local_1c;
            return 0;
          }
          return iVar3;
        }
        break;
      }
      cVar2 = *pcVar4;
      if (cVar2 == '\0') {
        if (pcVar4[-1] == '/') goto LAB_ram_02e67ebc;
        break;
      }
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 == cVar2);
    local_1c = local_1c + 8;
  } while( true );
}
