// 功能：处理未识别的启动参数(unknown_bootoption)：先调用 repair_env_string 还原被引号/等号拆分的参数；遍历内核参数表匹配前缀：无 early 标记且有 setup 回调则调用之，命中返回0，带值参数置位环境标记；随后把不以 '.' 开头的参数作为 init 参数存入 argv_init 数组(DAT_c0803a90)，把 "key=value" 形式的参数作为环境变量存入 envp_init 数组(DAT_c0803b18，已存在则覆盖)，数组满时把多余的初始化命令/环境标记为 "init"/"env" 并在保存溢出后用该名字覆盖；返回0。
// 名称：unknown_bootoption
// 地址：0xc07de4c2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 unknown_bootoption(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar8;
  int *piVar7;
  undefined4 *puVar9;
  char *pcVar10;
  bool bVar11;

  repair_env_string();
  puVar9 = &DAT_c07fcda0;
  bVar2 = false;
  do {
    pcVar10 = (char *)*puVar9;
    sVar3 = strlen(pcVar10);
    iVar4 = parameqn(param_1,pcVar10,sVar3);
    if (iVar4 != 0) {
      if (puVar9[2] == 0) {
        if ((code *)puVar9[1] == (code *)0x0) {
          printk(&DAT_c0747564,*puVar9);
          return 0;
        }
        iVar4 = (*(code *)puVar9[1])(param_1 + sVar3);
        if (iVar4 != 0) {
          return 0;
        }
      }
      else {
        cVar1 = param_1[sVar3];
        if (cVar1 == '\0' || cVar1 == '=') {
          bVar2 = cVar1 == '\0' || cVar1 == '=';
        }
      }
    }
    puVar9 = puVar9 + 3;
  } while (puVar9 < &DAT_c07fd214);
  if ((!bVar2) &&
     (((pcVar10 = strchr(param_1,0x2e), pcVar10 == (char *)0x0 ||
       ((param_2 <= pcVar10 && (param_2 != (char *)0x0)))) && (_DAT_c083600c == (char *)0x0)))) {
    if (param_2 == (char *)0x0) {
      iVar4 = 0;
      pcVar10 = (char *)0x0;
      pcVar6 = _DAT_c0836010;
      piVar7 = &DAT_c0803a90;
      while (piVar8 = piVar7 + 1, *piVar7 != 0) {
        bVar11 = iVar4 == 0x20;
        iVar4 = iVar4 + 1;
        piVar7 = piVar8;
        if (bVar11) {
          bVar2 = true;
          pcVar10 = "init";
          pcVar6 = param_1;
        }
      }
      if (bVar2) {
        _DAT_c083600c = pcVar10;
        _DAT_c0836010 = pcVar6;
      }
      (&DAT_c0803a90)[iVar4] = param_1;
    }
    else {
      iVar4 = 0;
      puVar9 = &DAT_c0803b18;
      while( true ) {
        if ((char *)*puVar9 == (char *)0x0) break;
        if (iVar4 == 0x20) {
          _DAT_c083600c = "env";
          _DAT_c0836010 = param_1;
        }
        iVar5 = strncmp(param_1,(char *)*puVar9,(int)param_2 - (int)param_1);
        if (iVar5 == 0) break;
        iVar4 = iVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      (&DAT_c0803b18)[iVar4] = param_1;
    }
  }
  return 0;
}
