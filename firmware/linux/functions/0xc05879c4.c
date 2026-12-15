// 功能：按组 ID 释放 devres 资源：关中断找到匹配组，摘除组内节点并调用 release_nodes，最后移除组节点。
// 名称：devres_release_group
// 地址：0xc05879c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devres_release_group(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0x10c);
  iVar3 = param_1 + 0x108;
joined_r0xc05879da:
  do {
    if (iVar2 == iVar3) {
LAB_c0587a20:
      warn_slowpath_null("drivers/base/devres.c",0x29b);
      return 0;
    }
    if (*(int *)(iVar2 + 8) == -0x3fa78d9f) {
      if (param_2 == 0) {
        if ((int *)(iVar2 + 0xc) != *(int **)(iVar2 + 0xc)) {
          iVar2 = *(int *)(iVar2 + 4);
          goto joined_r0xc05879da;
        }
      }
      else if (param_2 != *(int *)(iVar2 + 0x18)) goto LAB_c05879e6;
      if (iVar2 != 0) {
        if ((int *)(iVar2 + 0xc) != *(int **)(iVar2 + 0xc)) {
          iVar3 = *(int *)(iVar2 + 0xc);
        }
        uVar1 = release_nodes(param_1,iVar2,iVar3,
                              (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q)
                              << 0x1b);
        return uVar1;
      }
      goto LAB_c0587a20;
    }
LAB_c05879e6:
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}
