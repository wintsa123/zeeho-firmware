// 功能：处理 SADB_GET：校验扩展同族并查状态，未找到返回-ENOENT；用 __pfkey_xfrm_state2msg 把状态编码成消息，设置响应类型 SADB_GET(5)、按状态模式设置协议字节(3→2、l→9、2→3)、填序号后经 pfkey_broadcast 单播回请求者；随后释放状态引用并返回0或错误。
// 名称：pfkey_get
// 地址：0xc06c7fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pfkey_get(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *extraout_r2;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  undefined1 *puVar8;

  if (((*param_4 == 0) || (param_4[5] == 0 || param_4[4] == 0)) ||
     (iVar3 = present_and_same_family_part_0(), iVar3 == 0)) {
    return 0xffffffea;
  }
  iVar3 = pfkey_xfrm_state_lookup_constprop_0(extraout_r2,param_4);
  if (iVar3 == 0) {
    uVar4 = 0xfffffffd;
  }
  else {
    uVar4 = __pfkey_xfrm_state2msg(iVar3,1,3);
    cVar1 = *(char *)(iVar3 + 0x30);
    piVar7 = (int *)(iVar3 + 0x18);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      __xfrm_state_destroy(iVar3);
    }
    if (uVar4 < 0xfffff001) {
      uVar6 = *extraout_r2;
      puVar8 = *(undefined1 **)(uVar4 + 0xa8);
      *puVar8 = uVar6;
      if (cVar1 == '3') {
        uVar6 = 2;
      }
      puVar8[1] = 5;
      if (cVar1 != '3') {
        if (cVar1 == 'l') {
          uVar6 = 9;
        }
        else if (cVar1 == '2') {
          uVar6 = 3;
        }
        else {
          uVar6 = 0;
        }
      }
      puVar8[3] = uVar6;
      puVar8[2] = 0;
      puVar8[6] = 0;
      puVar8[7] = 0;
      *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(extraout_r2 + 8);
      *(undefined4 *)(puVar8 + 0xc) = *(undefined4 *)(extraout_r2 + 0xc);
      pfkey_broadcast(uVar4,0x2080020,1,param_1,&DAT_c082e2c8);
      uVar4 = 0;
    }
  }
  return uVar4;
}
