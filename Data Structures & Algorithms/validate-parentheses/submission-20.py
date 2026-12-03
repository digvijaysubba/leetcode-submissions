class Solution:
    def isValid(self, s: str) -> bool:
        checker = {")":"(", "]":"[", "}":"{"}
        store = []


        for c in s:
            if c in checker:
                if store and store[-1] == checker[c]:
                    store.pop()
                else:
                  return False  
                


            else:
                store.append(c)
        

        return True if not store else False

