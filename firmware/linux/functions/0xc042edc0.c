// 功能：读取数组型模块参数：遍历数组各元素调用元素 get 回调，把文本拼接进输出缓冲并返回长度。
// 名称：param_array_get
// 地址：0xc042edc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int param_array_get(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  uStack_34 = *param_2;
  iStack_30 = param_2[1];
  uStack_2c = param_2[2];
  uStack_28 = param_2[3];
  puVar6 = (uint *)param_2[4];
  iVar5 = 0;
  uVar4 = 0;
  while( true ) {
    if ((uint *)puVar6[2] == (uint *)0x0) {
      uVar3 = *puVar6;
    }
    else {
      uVar3 = *(uint *)puVar6[2];
    }
    if (uVar3 <= uVar4) {
      *(undefined1 *)(param_1 + iVar5) = 0;
      return iVar5;
    }
    if (uVar4 != 0) {
      *(undefined1 *)(param_1 + iVar5) = 0x2c;
      iVar5 = iVar5 + 1;
    }
    iStack_24 = puVar6[1] * uVar4 + puVar6[4];
    if ((iStack_30 == 0) || (*(int *)(iStack_30 + 0x98) == 1)) break;
    iVar2 = (**(code **)(puVar6[3] + 8))(param_1 + iVar5,&uStack_34);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar5 = iVar5 + iVar2;
    uVar4 = uVar4 + 1;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc042ee44);
  (*pcVar1)();
}
